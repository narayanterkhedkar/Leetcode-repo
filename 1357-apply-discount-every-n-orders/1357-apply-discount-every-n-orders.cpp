class Cashier {
    unordered_map<int,int>cost;
    int n,dis;
    int id;
public:
    
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->dis = discount;
        this->id = 0;
        for(int i=0;i<products.size();++i){
            cost[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        id++;
        double payment=0;
        for (int i = 0; i < product.size(); ++i) {
            payment += cost[product[i]] * amount[i];
        }
        if (id % n == 0) {
            payment -= payment * dis / 100;
        }
        return payment;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */