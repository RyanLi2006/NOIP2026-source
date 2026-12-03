#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=6e5+5;
int N,Q;
int aa[MAXN],xx[MAXN];
void solve(int c){
	cin>>N>>Q;
	for(int i=1;i<=N;i++) cin>>aa[i];
	for(int i=1;i<=N;i++) cin>>xx[i];
	if(c<=14||c>=18){
		while(Q--){
			ll b,y,r;
			cin>>b>>y>>r;
			ll curx=y,curb=b;
			int left=upper_bound(xx+1,xx+N+1,curx)-xx-1;
			int rght=upper_bound(xx+1,xx+N+1,curx)-xx;
			if(rght>N||(aa[left]>b&&aa[rght>b])){
				cout<<curb<<" ";
				continue;
			}
			int dir=1;
			for(ll i=0;i<r;){
				int nxt=0;
				if(dir>0){
					nxt=rght;
				}else nxt=left;
				int dif=abs(xx[nxt]-curx);
				if(i+dif<=r) {
					i+=dif;
					curx=xx[nxt];
					if(curb>=aa[nxt]) {
						curb+=aa[nxt];
						if(nxt==rght) {
							rght++;	
							if(rght>N) break;
						}
						else {
							left--;
							if(left<1) break;
						}
					}
					else dir=-dir;
				}else break;
			}
			cout<<curb<<" ";
		}
	}else{
		while(Q--){
			ll b,y,r;
			cin>>b>>y>>r;
			ll curb=b,curx=y,curt=0;
			for(int i=1;i<=N;i++){
				int dif=xx[i]-curx;
				if(curt+dif>r) {
					cout<<curb<<" ";
					break;
				} 
				if(aa[i]>curb){
					cout<<curb<<" ";
					break;
				}
				curb+=aa[i];
				curt+=dif;
				curx+=dif;
			}
		}
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		solve(c);
	}
	
	
	
	
	return 0;
}
