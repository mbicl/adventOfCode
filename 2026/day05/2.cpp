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

bool used[10000];
int ans=0;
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

int push(int res, string c) {
	if (c=="oct") {
		int x=to_oct(res);
		if (x<10000) res=x;
	}
	else if (c=="bksp") {
		res/=10;
	}
	else if (c.front()=='*') {
		c.erase(0,1);
		int x=stoll(c);
		x*=res;
		if (x<10000) res=x;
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
		int tmp=stoll(t);
		if (tmp<10000) res=tmp;
	} else {
		int x=stoll(to_string(res)+c);
		if (x<10000) res=x;
	}
	return res;
}

void process(int a) {
	if (used[a]) return;
	ans+=a;
	used[a]=1;
	for (int i=0; i<v.size(); ++i) {
		process(push(a,v[i]));
	}
}

void print() {
	cout << ans << endl;
}

signed main() {
	read();
	process(0);
	print();
}
