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
	map<int, int> mp;
	vector<pair<int, int>> vc;
	int n;
	while (cin >> n) {
		mp[n]++;
	}

	for (auto [k, v] : mp) {
		vc.push_back({v, k});
	}
	sort(rall(vc));

	int ans=vc[0].second * vc[1].second * vc[2].second;
	cout << ans << endl;
}
