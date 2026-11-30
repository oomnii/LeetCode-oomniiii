class Cashier {
public:
    int count = 0;
    int N, Discount;
    unordered_map<int, int> priceMap;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        N = n;
        Discount = discount;

        for(int i = 0; i < products.size(); i++) {
            priceMap[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;

        double total = 0;

        for(int i = 0; i < product.size(); i++) {
            total += (double)amount[i] * priceMap[product[i]];
        }

        if(count % N == 0) {
            total *= (100.0 - Discount) / 100.0;
        }

        return total;
    }
};
