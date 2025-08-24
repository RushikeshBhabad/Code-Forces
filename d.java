import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int N = scanner.nextInt();
        int M = scanner.nextInt();

        List<List<Integer>> adj = new ArrayList<>();
        for (int i = 0; i <= N; i++) {
            adj.add(new ArrayList<>());
        }

        for (int i = 0; i < M; i++) {
            int a = scanner.nextInt();
            int b = scanner.nextInt();
            adj.get(a).add(b);
            adj.get(b).add(a);
        }

        boolean[] removed = new boolean[N + 1];
        List<Integer> res = new ArrayList<>();

        for (int i = 1; i <= N; i++) {
            removed[i] = true;
            res.add(countComponents(N, adj, removed));
        }

        for (int num : res) {
            System.out.println(num);
        }
    }

    private static int countComponents(int N, List<List<Integer>> adj, boolean[] removed) {
        boolean[] visited = new boolean[N + 1];
        int components = 0;

        for (int i = 1; i <= N; i++) {
            if (!removed[i] && !visited[i]) {
                components++;
                Queue<Integer> queue = new LinkedList<>();
                queue.add(i);
                visited[i] = true;

                while (!queue.isEmpty()) {
                    int u = queue.poll();
                    for (int v : adj.get(u)) {
                        if (!removed[v] && !visited[v]) {
                            visited[v] = true;
                            queue.add(v);
                        }
                    }
                }
            }
        }

        return components;
    }
}