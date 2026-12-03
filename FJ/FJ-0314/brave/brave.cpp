#include <bits/stdc++.h>
using namespace std;
#define rep(i,j,k) for (int i = j;i <= k;i++)
typedef long long ll;
const int N = 600005;
ll atk[N],pos[N];
ll copyatk[N];
ll c,t,n,q;
ll iatk[10000],ipos[10000],ti[10000];
ll solve_brute(ll a,ll p,ll t){
	//纯粹按照题意模拟O(t)，除第一个测试点外必超时 
	ll rj = t;
	ll curpos = p;
	ll curatk = a;
	ll cur_toward = 1;
	rep(i,1,n){
		copyatk[i] = atk[i];
	}
	while (rj > 0){
		rj--;
		//cout << "curp:" << curpos << " cura:" << curatk <<" curt" << cur_toward<<"\n";
		curpos+=cur_toward;
		rep(i,1,n){
			if (pos[i] == curpos){
				if (copyatk[i] <= curatk){
					curatk+=copyatk[i];
					copyatk[i] = 0;
				}
				else if (copyatk[i] > curatk){
					cur_toward = -cur_toward;
				}
				break;
			}
		}
	} 
	return curatk;
}
int main(){
	//这题只做第一个测试点就好了。。我懒得写那种很牛的算法了 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--){
		cin >> n >> q;
		rep(i,1,n) cin >> atk[i];
		rep(i,1,n) cin >> pos[i];
		rep(i,1,q){
			cin >> iatk[i] >> ipos[i] >> ti[i];
		}
		rep(i,1,q){
			cout << solve_brute(iatk[i],ipos[i],ti[i]) << " ";
		}
		cout << "\n";
	}
	return 0;
}
