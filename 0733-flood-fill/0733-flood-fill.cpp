
class Solution {
public:
    void dfs(vector<vector<int>>& image, int sr, int sc,
             int color, int originalColor) {

        int n = image.size();
        int m = image[0].size();

        // Check boundaries and original color
        if (sr < 0 || sc < 0 || sr >= n || sc >= m)
            return;

        if (image[sr][sc] != originalColor)
            return;

        // Change current pixel
        image[sr][sc] = color;

        // Visit all 4 directions
        dfs(image, sr + 1, sc, color, originalColor);
        dfs(image, sr - 1, sc, color, originalColor);
        dfs(image, sr, sc + 1, color, originalColor);
        dfs(image, sr, sc - 1, color, originalColor);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int color) {

        int originalColor = image[sr][sc];

        // Important edge case
        if (originalColor == color)
            return image;

        dfs(image, sr, sc, color, originalColor);

        return image;
    }
};
