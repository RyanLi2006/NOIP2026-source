#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9+7;
#define rep(i,a,b) for(int i = a;i <= b;++i)
#define per(i,a,b) for(int i = b;i >= a;--i)
inline ll read(){
	ll x = 0,f = 1;
	char c = getchar();
	while((c < '0' || c > '9') && c != '-')c = getchar();
	if(c == '-')f = -1,c = getchar();
	while('0' <= c && c <= '9')x = x * 10 + c - 48,c = getchar();
	return x * f;
}
const ll N = 7e5 + 5;
ll Te,_,n,q,B,Y,R,a[N],x[N],stmx[N][40],sum[N],lg[N],pw[40],qL,qR,res,cg,epos,ew,pr,pl,fx,yxh,mid;
void init(){
	rep(i,0,n + 1)rep(j,0,lg[n + 1])stmx[i][j] = 0;
	rep(i,0,n + 1)stmx[i][0] = a[i];
	rep(i,1,lg[n + 1]){
		rep(j,0,n + 1){
			stmx[j][i] = max(stmx[j][i - 1],stmx[j + pw[i - 1]][i - 1]);
		}
	}
}
ll qmx(ll l,ll r){
	ll k = lg[r - l + 1];
	return max(stmx[l][k],stmx[r - pw[k] + 1][k]);
}
//map<pair<ll,ll>,int> mp; 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);
	cout.tie(NULL);
	Te = read(),_ = read();
	lg[0] = -1;
	rep(i,1,N - 3)lg[i] = lg[i - 1] + ((i & (i - 1)) == 0);
	pw[0] = 1;
	rep(i,1,35)pw[i] = pw[i - 1] * 2;
	while(_--){
		n = read(),q = read();
		rep(i,1,n)a[i] = read(),sum[i] = sum[i - 1] + a[i];
		rep(i,1,n)x[i] = read();
		a[n + 1] = a[0] = 0;
		x[n + 1] = 1e18;
		x[0] = -1e18;
		init();
//		rep(i,1,n){
//			rep(j,0,lg[n]){
//				cout << stmx[i][j] << " ";
//			}
//			cout << endl;
//		}
		while(q--){
//			mp.clear(); 
			B = read(),Y = read(),R = read();
			pr = lower_bound(x + 0,x + n + 2,Y) - x;
			pl = pr - 1;
			fx = 1,yxh = 0;// 1向右0向左  zxt=2连续两次转向没有效果，也就是打不了任何东西了，结束 
			while(1){
				if((fx == 1 && pr == n + 1) || (fx == 0 && pl <= 0))break;
				if(yxh >= 3)break;
				while(1){
//					mp[make_pair(pl,pr)]++;
//					if(mp[make_pair(pl,pr)] >= 3){
//						yxh = 1;
//						break;
//					}
					if(yxh >= 3)break;
//					cout << "当前方向:" << fx << endl;
					if(fx){
						qL = pr,qR = n + 1,res = pr,cg = 0;
						while(qL <= qR){
							if(qL == pr && qR == n + 1)mid = min(n + 1,pr + 3);
							else mid = (qL + qR) / 2;
							if(qmx(pr,mid) <= B)res = mid,qL = mid + 1,cg = 1;
							else qR = mid - 1;
						}
//						cout << res << endl;
						if(R < x[res] - Y){
							epos = Y + R;
							ew = upper_bound(x + 0,x + n + 2,Y + R) - x - 1;
							if(ew >= pr - 1)B += sum[ew] - sum[pr - 1];
//							if(B - a[ew] < a[ew])B -= a[ew];
							R = -1;
//							if(res == n + 1)cout << "走出去";
//							cout << "右时间耗尽结束\n";
							break;
						}
						R -= x[res] - Y;
						Y = x[res];
						if(cg)B += sum[res] - sum[pr - 1],pr = res + 1,yxh = 0;
						if(!cg){
//							cout << "本次操作白给，转向:" << endl;
							++yxh;
							fx = 0;
						}
					}
					else{
						qL = 0,qR = pl,res = pl,cg = 0;
						while(qL <= qR){
							if(qL == 0 && qR == pl)mid = max(0ll,pl - 3);
							else mid = (qL + qR) / 2;
							if(qmx(mid,pl) <= B)res = mid,qR = mid - 1,cg = 1;
							else qL = mid + 1;
						}
						if(R < Y - x[res]){
							epos = Y - R;
							ew = lower_bound(x + 0,x + n + 2,Y - R) - x;
							if(pl >= ew - 1){
								B += sum[pl];
								if(ew >= 1)B -= sum[ew - 1]; 
							} 
							R = -1;
//							if(res == 0)cout << "走出去";
//							cout << "左时间耗尽结束\n";
							break;
						}
						R -= Y - x[res];
						if(cg)B += sum[pl] - sum[res - 1],pl = res - 1,yxh = 0;
						if(!cg){
//							cout << "本次操作白给，转向:" << endl;
							++yxh;
							fx = 1;
						}
						Y = x[res];
					}
//					cout << "当前战力:" << B << endl; 
//					cout << "当前位置:" << Y << endl;
//					cout << "剩余时间:" << R << endl; 
//					cout << "当前左边打不过的:" << pl << endl; 
//					cout << "当前右边打不过的:" << pr << endl << endl; 
					if((fx == 1 && pr == n + 1) || (fx == 0 && pl <= 0))break;
				}
				if(R < 0)break;
			}
			cout << B;
			if(q != 0)cout << ' '; 
		}
		cout << "\n"; 
	}
	return 0;
}

