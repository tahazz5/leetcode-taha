class Cashier {

private :
 int n ;
 int discount ;
 array<int,201> p ;
 int k =1 ;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices):n(n) , discount(discount){
        for(int i =0 ;i<  products.size() ;i++){
            p[products[i]]= prices[i] ;
        }      
    }
    
    double getBill(const vector<int> &product, const vector<int> &amount) {
        double res =0;
        for(int i =0 ;i< product.size() ;i++) {
            res+=amount[i]*p[product[i]];
        }
        return k++%n==0? res*((100-discount)/100.0) : res ;
        
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */