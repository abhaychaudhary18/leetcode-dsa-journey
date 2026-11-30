class Cashier {
public:
    int n, discount, count = 0;
    unordered_map<int, int> price;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for (int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(const vector<int>& product, const vector<int>& amount) {
        double total = 0;

        for (int i = 0; i < product.size(); i++) {
            total += price[product[i]] * amount[i];
        }

        count++;

        if (count % n == 0) {
            total = total * (100 - discount) / 100.0;
        }

        return total;
    }
};