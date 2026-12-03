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
			for (int x=0; x<n; ++x) {
				for (int y=1; y<m; ++y) {
					int i1=i+x,    j1=j+y;
					int i2=i+x+y, j2=j+y-x;
					int i3=i+y,    j3=j-x;
					if (i1>=n || j1>=m || i2>=n || j2<0 || j2>=m || i3>=n || j3<0) continue;
					if (v[i1][j1]=='#' && v[i2][j2]=='#' && v[i3][j3]=='#') ans++;
				}
			}
		}
	}
	cout << ans << endl;
}
