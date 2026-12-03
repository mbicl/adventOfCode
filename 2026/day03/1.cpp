#include "../../utils/aoc_utils.h"

#include <iostream>
#include <sstream>
#include <vector>
#include <queue>
#include <map>

#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()

using namespace std;

signed main() {
	vector<string> v;
	string s;

	while (cin >> s) {
		v.push_back(s);
	}

	int n = v.size(), m=v[0].size();
	int ans=0;

	for (int i=0; i<n; ++i) {
		for (int j=0; j<m; ++j) {
			if (v[i][j]!='#') continue;
			for (int x=1; x+i<n && x+j<m; ++x) {
				if (v[i+x][j+x]=='#' && v[i][j+x]=='#' && v[i+x][j]=='#') {
					// cout << i << " " << j << " " << x << endl;
					ans++;
				}
			}
		}
	}
	cout << ans << endl;
}
