class Cashier {
private:
    std::unordered_map<int, int> m_map;
    int m_n;
    double m_discount;
    int bills = 0;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        const int m = products.size();
        for (int i = 0; i < m; i++) {
            m_map[products[i]] = prices[i];
        }
        m_n = n;
        m_discount = (100.0-discount)/100.0;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        bills++;
        double bill = 0.0;
        const int n = product.size();
        for (int j = 0; j < n; j++) {
            bill += m_map[product[j]]*amount[j];
        }
        if (bills == m_n) {
            bill *= m_discount;
            bills = 0;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */