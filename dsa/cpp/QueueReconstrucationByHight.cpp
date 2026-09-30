#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
        vector<vector<int>> result;

        while (!people.empty()) {
            int max_h = -1;
            int pick = -1;

            // pick largest height, and if tie → smaller k
            for (int i = 0; i < people.size(); i++) {
                if (people[i][0] > max_h) {
                    max_h = people[i][0];
                    pick = i;
                } else if (people[i][0] == max_h) {
                    if (people[i][1] < people[pick][1]) {
                        pick = i;
                    }
                }
            }

            // place person at index = k
            result.insert(result.begin() + people[pick][1], people[pick]);
            people.erase(people.begin() + pick);
        }

        return result;
    }
};

int main() {
    Solution s;
    vector<vector<int>> people = {{7,0},{4,4},{7,1},{5,0},{6,1},{5,2}};
    vector<vector<int>> ans = s.reconstructQueue(people);

    for (auto &p : ans) {
        cout << "[" << p[0] << "," << p[1] << "] ";
    }
    cout << endl;
}
