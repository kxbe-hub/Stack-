#include <vector>
using namespace std;

class CustomStack {
private:
    vector<int> stack;
    vector<int> inc;
    int maxSize;

public:
    CustomStack(int maxSize) {
        this->maxSize = maxSize;
        inc.resize(maxSize, 0);
    }
    
    void push(int x) {
        if ((int)stack.size() < maxSize) {
            stack.push_back(x);
        }
    }
    
    int pop() {
        if (stack.empty()) return -1;
        int i = stack.size() - 1;
        int res = stack.back() + inc[i];
        stack.pop_back();
        if (i > 0) inc[i - 1] += inc[i];
        inc[i] = 0;
        return res;
    }
    
    void increment(int k, int val) {
        int limit = min(k, (int)stack.size());
        if (limit > 0) inc[limit - 1] += val;
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 *CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */