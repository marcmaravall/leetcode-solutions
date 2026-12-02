class CustomStack {
private:
    std::vector<int> m_elements;
    int m_index = 0;
public:
    CustomStack(int maxSize) {
        m_elements = std::vector<int>(maxSize);
    }
    
    void push(int x) {
        const int size = m_elements.size();
        if (m_index < size) {
            m_elements[m_index] = x;
        }
        if (m_index < size) {
            m_index++;
        }
    }
    
    int pop() {
        if (m_index <= 0) {
            return -1;
        }
        return m_elements[--m_index];
    }
    
    void increment(int k, int val) {
        for (int i = 0; i < std::min(k, m_index); i++) {
            m_elements[i] += val;
        }
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */