#include "../../utils/aoc_utils.h"

#include <iostream>
#include <sstream>
#include <vector>
#include <queue>
#include <map>
#include <set>

#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()

using namespace std;

set<int> st;
vector<string> v;

void read() {
	string s;
	while (cin >> s) {
		s=aoc::str::trim(s);
		s.erase(0,1);
		s.pop_back();
		v.push_back(s);
	}
}

int to_oct(int i) {
	if (i==0) return 0;
	string s;
	while (i) {
		s+=i%8+48;
		i/=8;

	}
	reverse(all(s));
	i=stoll(s);
	return i;
}

void push(vector<string> vc) {
	int res=0;
	for (auto &c:vc) {
		if (c=="oct") {
			res=to_oct(res);
		}
		else if (c=="bksp") {
			res/=10;
		}
		else if (c.front()=='*') {
			c.erase(0,1);
			int x=stoll(c);
			res*=x;
		}
		else if (c.front()=='/') {
			c.erase(0,1);
			int x=stoll(c);
			res/=x;
		}
		else if (c.find("->")!=string::npos) {
			auto x=aoc::str::split(c,'-');
			x[1].erase(0,1);
			string t=to_string(res);
			t=aoc::str::replace(t,x[0],x[1]);
			res=stoll(t);
		} else {
			res=stoll(to_string(res)+c);
		}
	}
	st.insert(res);
}

void process() {
	int n=v.size();
	for (int i=0; i<n; ++i) {
		for (int j=0; j<n; ++j) {
			for (int k=0; k<n; ++k) {
				push({v[i],v[j],v[k]});
			}
		}
	}
}

void print() {
	int ans=0;
	for (auto i:st) {
		ans+=i;
	}
	cout << ans << endl;
}

signed main() {
	read();
	process();
	print();
}
