class Cashier {
public:
    unordered_map<int, int> items;
    int freq, d, customerCount = 0;
    Cashier(int n, int discount, vector<int>& prdcts, vector<int>& prcs) {
        freq = n;
        d = discount;
        for (int i = 0; i < prdcts.size(); i++) items[prdcts[i]] = prcs[i];
    }    
    double getBill(vector<int> pro, vector<int> amt) {
        customerCount++;
        double bill = 0.0;
        for (int i = 0; i < pro.size(); i++) bill += (items[pro[i]] * amt[i]);
        if (customerCount % freq == 0) return bill * (100 - d) / 100.0;
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */