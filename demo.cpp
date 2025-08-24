#include <iostream>
#include <vector>
#include <cctype>
using namespace std;

const long long MOD = 1000000007;

int main() {
    string S;
    cin >> S;
    int n = S.size();
    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }

    long long fixed_sum = 0;
    int m = 0;
    int k = 0;
    char first_char = S[0];
    char last_char = S[n-1];

    if (isdigit(last_char)) {
        if (last_char != '0' && last_char != '5') {
            cout << 0 << endl;
            return 0;
        }
    }

    if (n > 1 && isdigit(first_char) && first_char == '0') {
        cout << 0 << endl;
        return 0;
    }

    for (char c : S) {
        if (isdigit(c)) {
            fixed_sum = (fixed_sum + (c - '0')) % 3;
        } else if (c == '$') {
            m++;
        } else if (c == '*') {
            k++;
        }
    }
    fixed_sum %= 3;

    vector<vector<long long>> dp_count(k+1, vector<long long>(3, 0));
    dp_count[0][0] = 1;

    for (int i = 1; i <= k; i++) {
        for (int r_prev = 0; r_prev < 3; r_prev++) {
            for (int residue = 0; residue < 3; residue++) {
                long long count_d;
                if (residue == 0) 
                    count_d = 4;
                else 
                    count_d = 3;
                int r_new = (r_prev + residue) % 3;
                dp_count[i][r_new] = (dp_count[i][r_new] + dp_count[i-1][r_prev] * count_d) % MOD;
            }
        }
    }

    long long total_ways = 0;

    for (int d = 0; d < 10; d++) {
        if (n > 1 && first_char == '$' && d == 0) {
            continue;
        }
        if (last_char == '$' && d != 0 && d != 5) {
            continue;
        }

        long long base = fixed_sum;
        base = (base + 1LL * d * m) % 3;

        int rest_count = k;
        bool first_special = (n > 1 && first_char == '*');
        bool last_special = (last_char == '*');

        if (first_special) {
            rest_count--;
        }
        if (last_special) {
            rest_count--;
        }

        if (rest_count < 0) {
            continue;
        }

        long long total_for_d = 0;

        if (first_special && last_special) {
            for (int a_first = 1; a_first <= 9; a_first++) {
                for (int a_last : {0, 5}) {
                    int residue_spec = (a_first + a_last) % 3;
                    int total_res = (base + residue_spec) % 3;
                    int r_rest = (3 - total_res) % 3;
                    if (r_rest < 0) r_rest += 3;
                    total_for_d = (total_for_d + dp_count[rest_count][r_rest % 3]) % MOD;
                }
            }
        }
        else if (first_special) {
            for (int a_first = 1; a_first <= 9; a_first++) {
                int residue_spec = a_first % 3;
                int total_res = (base + residue_spec) % 3;
                int r_rest = (3 - total_res) % 3;
                if (r_rest < 0) r_rest += 3;
                total_for_d = (total_for_d + dp_count[rest_count][r_rest % 3]) % MOD;
            }
        }
        else if (last_special) {
            for (int a_last : {0, 5}) {
                int residue_spec = a_last % 3;
                int total_res = (base + residue_spec) % 3;
                int r_rest = (3 - total_res) % 3;
                if (r_rest < 0) r_rest += 3;
                total_for_d = (total_for_d + dp_count[rest_count][r_rest % 3]) % MOD;
            }
        }
        else {
            int r_rest = (3 - base) % 3;
            if (r_rest < 0) r_rest += 3;
            total_for_d = dp_count[rest_count][r_rest % 3];
        }

        total_ways = (total_ways + total_for_d) % MOD;
    }

    cout << total_ways << endl;
    return 0;
}