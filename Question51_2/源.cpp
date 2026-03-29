#include <iostream>
#include <unordered_map>
using namespace std;
typedef long long ll;
const ll N = 1e6 + 10;
ll n, m, idx, f, cnt, T, num, ans;
string s, ss, str, s1, s2;
unordered_map<string, string> mp;//记录护理点的管理点 
unordered_map<string, ll> sum;//记录护理点的人数 
unordered_map<string, string> place;//记录老人在哪个管理点 
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	while (m--) {
		cin >> s1 >> s2;
		if (s1[0] < '0' || s1[0]>'9') {//判断是不是老人 
			mp[s1] = s2;
			s = s1;
			while (mp[s] != "") {//更新所有和这个管理点有关的点 
				sum[mp[s]] += sum[s1];
				s = mp[s];
			}
		}
		else {
			place[s1] = s2;//记录老人在的护理点 
			s = s2;
			while (s != "") {//更新所有和这个管理点有关的点 
				sum[s]++;
				s = mp[s];
			}
		}
	}
	while (cin >> s && s != "E") {
		if (s == "T") {
			cin >> s1 >> s2;
			s = place[s1];//改变老人所在的护理点人数 
			while (s != "") {//更新所有和这个管理点有关的点减去一个人 
				sum[s]--;
				s = mp[s];
			}
			place[s1] = s2;
			s = s2;
			while (s != "") {//更新所有和这个管理点有关的点加上这个老人 
				sum[s]++;
				s = mp[s];
			}
		}
		else {
			cin >> s1;
			cout << sum[s1] << endl;//输出该点的人数 
		}
	}
}