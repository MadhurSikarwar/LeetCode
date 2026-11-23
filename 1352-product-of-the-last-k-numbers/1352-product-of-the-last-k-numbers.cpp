class ProductOfNumbers {
public:
    vector<int> stream;
    ProductOfNumbers() {
        // pushing 1 initially so that the initial product value is 1
        stream.push_back(1);
    }

    void add(int num) {
        if (num == 0) {
            stream.clear();
            stream.push_back(1);
        } else
            stream.push_back(num * stream.back());
    }

    int getProduct(int k) {
        int n = stream.size();
        // agar k n se bada hai to 0 return kardo direct
        if (k >= n)
            return 0;
        return (stream[n - 1] / stream[n - k - 1]);
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */