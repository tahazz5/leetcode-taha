class StockPrice {
    map<int, int> stock; //<price, timespace>
    map<int, int> price_occ;

public:
    StockPrice() {}

    void update(int timestamp, int price) {
        if (stock.find(timestamp) != stock.end()) {
            price_occ[stock[timestamp]]--;
            if (price_occ[stock[timestamp]] == 0) {
                price_occ.erase(stock[timestamp]);
            }
        }
        stock[timestamp] = price;
        price_occ[price]++;
    }

    int current() { return stock.rbegin()->second; }

    int maximum() { return price_occ.rbegin()->first; }

    int minimum() { return price_occ.begin()->first; }
};

/**
 * Your StockPrice object will be instantiated and called as such:
 * StockPrice* obj = new StockPrice();
 * obj->update(timestamp,price);
 * int param_2 = obj->current();
 * int param_3 = obj->maximum();
 * int param_4 = obj->minimum();
 */