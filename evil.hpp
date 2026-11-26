#ifndef EVIL_HPP
#define EVIL_HPP

#include <algorithm>
#include <iostream>
using namespace std;

class Evil {
private:
    int st, ed, val;
    int *data;

public:
    Evil(int start = 0, int end = 0, int value = 0)
        : st(start), ed(end), val(value), data(new int[ed - st + 1]{}) {}

    Evil(const Evil &other)
        : st(other.st), ed(other.ed), val(other.val),
          data(new int[ed - st + 1]) {
        std::copy(other.data, other.data + (ed - st + 1), data);
    }

    Evil &operator=(const Evil &other) {
        if (this == &other) return *this;
        // Allocate before releasing storage so allocation failure leaves us intact.
        int *replacement = new int[other.ed - other.st + 1];
        std::copy(other.data, other.data + (other.ed - other.st + 1), replacement);
        delete[] data;
        st = other.st;
        ed = other.ed;
        val = std::max(val, other.val);
        data = replacement;
        return *this;
    }

    int &operator[](int day) {
        return data[day < st || day > ed ? 0 : day - st];
    }

    const int &operator[](int day) const {
        return data[day < st || day > ed ? 0 : day - st];
    }

    Evil &operator++() {
        ++val;
        return *this;
    }

    Evil operator++(int) {
        Evil previous(*this);
        ++(*this);
        return previous;
    }

    friend std::ostream &operator<<(std::ostream &out, const Evil &evil) {
        out << evil.val << ' ';
        for (int i = 0; i < evil.ed - evil.st + 1; ++i)
            out << evil.data[i] << ' ';
        return out << '\n';
    }

    ~Evil() { delete[] data; }

    void Print(){
	    cout << val << " ";
	    for(int i = 0;i < ed-st+1;++i)
	        cout << data[i] <<" ";
	    cout << endl;
	}
};

#endif // EVIL_HPP
