class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        int n = deck.size();
        vector<int> v(n,0);
        sort(deck.begin(),deck.end());
        queue<int> q;
        for(int i=0;i<n;i++) q.push(i);

        for(int card:deck){
            int ind = q.front();
            q.pop();
            v[ind] = card;

            if(!q.empty()){
                q.push(q.front());
                q.pop();
            }
        }
        return v;
    }
};
