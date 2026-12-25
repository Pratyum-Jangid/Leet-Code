class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        int index = 0;
        for(int i=0;i<arr2.size();i++){
            for(int j=0;j<arr1.size();j++){
                if(arr2[i] == arr1[j]){
                    swap(arr1[j], arr1[index]);
                    index++;
                }
            }
        }
        sort(arr1.begin()+index, arr1.end());
        return arr1;
    }
};
