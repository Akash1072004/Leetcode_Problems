class Cashier {
public:
    vector<int> prices;
    int n, discount;
    int count;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        
        count = 0;
        this->discount = discount;
        this->n = n;
        this->prices.resize(201);

        for(int i = 0; i < products.size(); i++) {
            this->prices[products[i]] = prices[i];
        }

    }
    
    double getBill(vector<int> product, vector<int> amount) {

        count++;
        
        double bill = 0;
        for(int i = 0; i < product.size(); i++) {
            bill += prices[product[i]]* amount[i];
        }

        if(count % n == 0) { // Every nth customer get the discount
            bill = bill* ((100-discount) / 100.0);
        }

        return bill;

    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */