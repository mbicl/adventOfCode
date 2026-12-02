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
	string v="roygbv", s;

	cin >> s;

	int ans=1, ind=1;

	for (char c:s) {
		while (v[ind]!=c) {
			ind++;
			ans++;
			ind%=v.size();
		}
		// cout << ans << endl;
		ind++;
		ans++;
		ind%=v.size();
	}

	cout << ans-1 << endl;
}
