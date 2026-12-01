class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int size = flowerbed.size();

        for (int i = 0; i < size; i++) {
            if (flowerbed[i] == 0) {
                // Check if left plot is empty or at the left boundary
                bool left_empty = (i == 0 || flowerbed[i - 1] == 0);
                // Check if right plot is empty or at the right boundary
                bool right_empty = (i == size - 1 || flowerbed[i + 1] == 0);

                if (left_empty && right_empty) {
                    flowerbed[i] = 1;
                    n--;
                    if (n <= 0) {
                        return true;
                    }
                }
            }
        }

        return n <= 0;
    }
};