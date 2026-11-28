class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> freq(n+1,0);
        for(auto & item : items){
            freq[item[0]]++;
        }
        vector<int> gain(n+1,0);
        for(int f=1;f<=n;f++){
            for(int j=f;j<=n;j+=f){
                gain[f] += freq[j];
            }
            gain[f]--;
        }
        sort(items.begin(), items.end(),[](auto &a, auto &b){
            return a[1]<b[1];
        });
        int minPrice = items[0][1];
        long long ans =0;
        for(auto &item : items){
            int f = item[0];
            int price = item[1];
            if(price >=2 * minPrice)
            break;
            int take = min(gain[f], budget / price);
            budget -= take * price;
            ans += 2LL * take;
        }
        ans += budget / minPrice;
        return ans;
        
    }
};