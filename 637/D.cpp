#include <iostream>
#include <vector>
#include <map>
#include <math.h>
#include <set>
#include <list>
#include <algorithm>
#include <sstream>
#include <optional>
#include <stdexcept>
#include <stack>

// cd /mnt/c/Users/jose/Documents/documentos_dell/Contest/

using namespace std;

#define rep(i, a, b) \
	for(int i=int(a); i<int(b); ++i)

#define trv(c, it) \
	for(auto it=(c).begin(); it!=(c).end(); ++it)

#define repeat(b) \
	for(int _i=0; _i<int(b); ++_i)

#define repeati(i, b) \
	for(int i=0; i<int(b); ++i)

#define LMAX LONGMAX
#define LONG_MA 1000000000 // 10^9


#define ca const auto
#define str string
#define bint long long

#define vi vector<int>
#define vl vector<bint>
#define vs vector<str>


template <typename T>
T read() {
	T t;
	cin >> t;
	return t;
}
#define readi read<int>
#define reads read<str>
#define readl read<bint>
template <typename T>
void print(const T&t) {
	cout << t << '\n';
}

vi readvi(int n) {
	vi arr(n);
	repeati(i, n) {
		arr[i] = readi();
	}
	return arr;
}

void readvi(vi& arr) {
	ca n = arr.size();
	repeati(i, n) {
		arr[i] = readi();
	}
}

template <class T>
vector<T> read_arr(int n) {
	vector<T> arr(n);
	repeati(i, n) {
		arr[i] = read<T>();
	}
	return arr;
}

inline void no()  { cout << "NO\n";  }
inline void yes() { cout << "YES\n"; }
inline void check(const bool b) {
	if (b) {
		yes();
	}
	else {
		no();
	}
}


// binay_search;
//bool binay_search(vector<int>& arr, const int l, const int r, const int x);
//int binay_searchs(std::string& arr, const int l, const int r, const char x);

constexpr int toInt(const char x) noexcept {
	return (x + 1) - 'a';
}

constexpr int char_to_int(const char x) noexcept {
	return x - '0';
}

constexpr bool sPair(const pair<char, int> a, const pair<char, int> b) { return a.first < b.first; }
constexpr bool bPair(const pair<char, int> a, const pair<char, int> b) { return a.first > b.first; }

pair<int, bint> cb(const list<bint>& l, bint s){
    if(l.size() == 1){
        ca y = (*l.begin()) + 1ll;
        return make_pair(1, y);
    }
    int c=1;
    auto it = l.begin();
    bint last = *it;
    ++it;
    
    while(it != l.end() and (s+2) > ((*it) - last)){
        last = *it;
        ++it;
        ++c;
    }
    return make_pair(c, last+1ll);
}

int main() {
	ca n = readl();
	ca m = readl();
	ca s = readl();
	ca d = readl();
	list<bint> ar;
	repeati(i, n){
	    ca x = readl();
		ar.push_back(x);
	}
	ar.sort();
	bool t = true;
	list<bint> res;
	while(t){
		if(ar.size() == 0){
			if(res.back() != m){
				res.push_back(-2);
				res.push_back(m);
			}
			
			t = false;
		}
		else{
			ca y = (*ar.begin()) - 1ll;
			
			res.push_back(-2);
			res.push_back(y);
			
			const auto z = cb(ar, s);
			repeat(z.first){
				ar.pop_front();
			}
			
			res.push_back(-1);
			res.push_back(z.second);
		}
	}
	bool ch = true;
	bool is_r = true;
	auto la = 0;
	auto it = res.begin();
	repeati(i, res.size()-1){
		ca ri = (*it);
		++it;
		if(ri == 0){
			ch =false;
			//cout << " !! 0000 !!\n";
		}
		else if(ri > 0){
			ca ri2 = ri - la;
				
			if(is_r == true){
				if(ri2 < s){
					ch =false;
					//cout << ri2 << " s\n";
				}
				is_r = false;
			} else {
				if(ri2 > d){
					ch =false;
					//cout << ri2 << " d\n";
				}
				is_r = true;
			}
			la = ri;
		}
	}

	if(ch){
		la = 0;
		for(ca& ri: res){
			if(ri == -2){
				cout << "RUN ";
			} else if(ri == -1){
				cout << "JUMP ";
			}
			else{
				cout << ri - la << '\n';
				la = ri;
			}
		}
	}
	else{
		cout << "IMPOSSIBLE\n";
	}
	
	
	return 0;
}

bool binay_search(vector<int>& arr, const int l, const int r, const int x) {
	if (r >= l) {
		int mid = l + (r - l) / 2;
		if (arr[mid] == x) {
			return true;
		}
		if (arr[mid] > x) {
			return binay_search(arr, l, mid - 1, x);
		}
		return binay_search(arr, mid + 1, r, x);
	}
	return false;
}

int binay_searchs(std::string& arr, const int l, const int r, const char x) {
	if (r >= l) {
		int mid = l + (r - l) / 2;
		if (arr[mid] == x) {
			return mid;
		}
		if (arr[mid] > x) {
			return binay_searchs(arr, l, mid - 1, x);
		}
		return binay_searchs(arr, mid + 1, r, x);
	}
	return -1;
}

str reverse(const str& a) {
	str b = a;
	for (int i = 0; i < a.size(); ++i) {
		b[b.size() - (i + 1)] = a[i];
	}
	return b;
}
int m_lex_compare(const str& a) {
	ca a_rev = reverse(a);
	for (int i = 0; i < a.size(); ++i) {
		if (a[i] > a_rev[i]) {
			return -1;
		}
		else if (a[i] < a_rev[i]) {
			return 1;
		}
	}
	return 0;
}

class pair_permut {
	int index_a = 0;
	int index_b = 1;
public:
	optional<pair<int, int>> get_next(const vi& a) {
		if (index_b >= a.size()) {
			++index_a;
			index_b = index_a + 1;
		}
		if (index_b >= a.size()) {
			return {};
		}
		pair<int, int> r(a[index_a], a[index_b]);
		++index_b;
		return r;
	}
};

int gcd(const int a, const int b) {
	int x = min(a, b);
	while (x >= 2) {
		if ((a % x) == 0 and (b % x) == 0) {
			return x;
		}
		--x;
	}
	return 1;
}

template <class T>
bool all_eq_t(/*iterator<T> it, const T val*/) {
	return true;
}

bool all_eq(const std::string& a) {
	const char c = a[0];
	for (ca x : a) {
		if (x != c) {
			return false;
		}
	}
	return true;
}
