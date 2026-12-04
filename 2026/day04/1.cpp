#include "../../utils/aoc_utils.h"

#include <iostream>
#include <sstream>
#include <vector>
#include <queue>
#include <map>

#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()

using namespace std;

string c="roygbv";

int solve(string s, int ind) {
	int mn=1e9;
	if (count(all(s), '?')>0) {
		for (int i=ind; i<s.size(); ++i) {
			if (s[i]=='?') {
				for (int j=0; j<6; ++j) {
					s[i]=c[j];
					int res=solve(s,i+1);
					mn=min(mn,res);
				}
			} else {
				mn=min(mn,solve(s,i+1));
			}
		}
	} else {
		string t;
		for (int i=0; i<s.size(); ++i) {
			t+=s[i];
			string x=t;
			while (x.size()<s.size()) x+=t;
			bool ok=true;
			for (int j=0; j<s.size(); ++j) {
				if (s[j]!=x[j]) {
					ok=false;
					break;
				}
			}
			if (ok) {
				mn=min(mn,(int)t.size());
			}
		}
	}
	return mn;
}

signed main() {
	cin.tie(0);
	ios_base::sync_with_stdio(0);
	string s;
	int ans=0, cnt=0;
	while (cin >> s) {
		int res=solve(s,0);
		cerr << "Case #" << cnt+1 << ": " << s  << " " << res << endl;
		ans+=res;
		cnt++;
	}

	cout << ans << endl;
}
