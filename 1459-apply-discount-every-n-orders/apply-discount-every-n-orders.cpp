class Cashier {
public:
    unordered_map<int,int> mp;
    int dis = 0;
    int cos = 0;
    int cos_no = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        dis = discount;
        cos_no = n;
        for(int i=0;i<products.size();i++){
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        int it = product.size();
        cos++;
        double ans = 0;

        for(int i=0;i<it;i++){
            ans += mp[product[i]]*amount[i];
        }
        

        if(cos%cos_no==0){
           ans = ans*((100.0-dis)/100.0);
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */