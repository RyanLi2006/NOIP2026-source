#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+10;
int C,T,a[maxn],x[maxn],n,q;
vector<int> ans;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >>C >>T;
	for(int t=1;t<=T;t++){
		ans.clear();
		cin >>n >>q;
		for(int i=1;i<=n;i++){
			cin >>a[i];
		}
		cin >>x[1];
		int L=x[1],R=x[1];
		for(int i=2;i<=n;i++){
			cin >>x[i];
			L=min(L,x[i]);
			R=max(R,x[i]);
		}
		while(q--){
			int w,y,ti;
			cin >>w >>y >>ti;
			int f=1;
			if(y>R){
				ans.push_back(w);
				continue;
			}
			//第一次进攻 
			int nxt=upper_bound(x+1,x+1+n,y)-x;
			if(x[nxt]-y>ti){
				ans.push_back(w);
				continue;
			}
			ti-=(x[nxt]-y);
			y=x[nxt];
			if(w>=a[nxt]){
				w+=a[nxt];
			}
			else{
				f=-1;
				nxt--;
				ti-=f*(x[nxt]-y);
				y=x[nxt];
				if(ti<0){
					ans.push_back(w);
					continue;
				}
				if(w>=a[nxt]){
					w+=a[nxt];
				}
				else{
					ans.push_back(w);
					continue;
				}
			}
			
			int l=nxt,r=nxt,cnt=0;
			while(1){
				if(f==1) nxt=r+1;
				else nxt=l-1;
				if(nxt<=0 || nxt>n){
					break;
				}
				ti-=f*(x[nxt]-y);
				y=x[nxt];
				if(ti<0){
					break;
				}
				if(w>=a[nxt]){
					cnt=0;
					w+=a[nxt];
					if(f==1) r=nxt;
					else l=nxt;
				}
				else{
					f=-f;
					cnt++;
					if(cnt==2){
						break;
					}
				}
			}
			ans.push_back(w);
		}
		for(int i=0;i<ans.size();i++){
			cout <<ans[i];
			if(i!=ans.size()-1){
				cout <<" ";
			}
//？？？？？system("fc brave.out brave2.ans");这玩意不忽略行末空格？？？？？ 
		}
		cout <<"\n";
	}
	return 0;
}
/*
11：30 前5个大样例在时间范围内通过，从第6个开始TLE，复杂度O(nq) 
*/