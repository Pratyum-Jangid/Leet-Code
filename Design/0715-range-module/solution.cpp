
class RangeModule {
public:
    vector<vector<int>> intvl;

    RangeModule(){}

    void addRange(int left, int right){
        vector<vector<int>> ans;
        bool inserted = false;

        for (auto &v : intvl){
            if (v[1] < left){
                ans.push_back(v);
            }
            else if (right < v[0]){
                if (!inserted){
                    ans.push_back({left, right});
                    inserted = true;
                }
                ans.push_back(v);
            }
            else{
                left = min(left, v[0]);
                right = max(right, v[1]);
            }
        }

        if (!inserted){
            ans.push_back({left, right});
        }

        intvl = ans;
    }

    bool queryRange(int left, int right){
        for (auto &v : intvl){
            if (v[0] <= left && v[1] >= right){
                return true;
            }

            if (v[0] > left){
                return false;
            }
        }

        return false;
    }

    void removeRange(int left, int right){
        vector<vector<int>> ans;

        for (auto &v : intvl){
            int l = v[0];
            int r = v[1];

            if (r <= left || l >= right){
                ans.push_back(v);
            }
            else{
                if (l < left){
                    ans.push_back({l, left});
                }

                if (r > right){
                    ans.push_back({right, r});
                }
            }
        }

        intvl = ans;
    }
};
