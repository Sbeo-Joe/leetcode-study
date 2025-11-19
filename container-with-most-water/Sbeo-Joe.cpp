// O(n^2)
class Solution {
public:
    int maxArea(vector<int>& height) {

                // x, y
        vector<pair<int, int>> left;
        vector<pair<int, int>> right;
        left.push_back(make_pair(0, height[0]));
        right.push_back(make_pair(height.size() - 1, height[height.size() - 1]));

        int heightest = height[0];
        for(int i = 1; i < height.size() - 1; i++){
            if(heightest < height[i]){
                heightest = height[i];
                left.push_back(make_pair(i, heightest));
            }
        }
        heightest = height[height.size() - 1];
        for(int  i = height.size() - 2; i > 0; i--){
            if(heightest < height[i]) {
                heightest = height[i];
                right.push_back(make_pair(i, heightest));
            }
        }

        int max_water = 0;
        for(const auto& l : left) {
            for(const auto& r : right) {
                //x
                if(l.first >= r.first) break;

                int w = r.first - l.first;
                int h = min(r.second, l.second); 
                max_water = max(max_water, w*h);
            }
        }
        return max_water;
    }
};

// O(n)
class Solution {
public:
    int maxArea(vector<int>& height) {

        int max_area = 0;

        int left = 0;
        int right = height.size() - 1;
        while (left < right){
            max_area = max(max_area, (right - left)*min(height[left], height[right]));
            if(height[left] < height[right]) {
                left ++;
            } else {
                right--;
            }

        }
        return max_area;
    }
};