// 200. Number of Islands
import java.util.ArrayDeque;
import java.util.Queue;

class Solution {
    private static final int[] DR = {-1, 1, 0, 0};
    private static final int[] DC = {0, 0, -1, 1};

    public int numIslands(char[][] grid) {
        int rows = grid.length, cols = grid[0].length;
        int islands = 0;

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] != '1') {
                    continue;
                }
                islands++;
                Queue<int[]> queue = new ArrayDeque<>();
                grid[r][c] = '0';
                queue.offer(new int[] {r, c});

                while (!queue.isEmpty()) {
                    int[] cur = queue.poll();
                    for (int d = 0; d < 4; d++) {
                        int nr = cur[0] + DR[d], nc = cur[1] + DC[d];
                        if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == '1') {
                            grid[nr][nc] = '0';
                            queue.offer(new int[] {nr, nc});
                        }
                    }
                }
            }
        }
        return islands;
    }
}
