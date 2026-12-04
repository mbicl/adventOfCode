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

string c="roygbv";

signed main() {
	cin.tie(0);
	ios_base::sync_with_stdio(0);
	string s, t;
	while (cin >> s) {
		t+=s;
	}

	for (int l=1; ; ++l) {
		bool ok=true;
		for (int i=0; i<l; ++i) {
			set<char> st;
			for (int j=i; j<t.size(); j+=l) {
				if (t[j]!='?') st.insert(t[j]);
			}
			if (st.size()>1) {
				ok=false;
				break;
			}
		}
		if (ok) {
			cout << l << endl;
			break;
		}
	}
}
