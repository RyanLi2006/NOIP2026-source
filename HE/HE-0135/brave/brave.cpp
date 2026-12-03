#include <iostream>
#include <map>
#include <cmath>
using namespace std;
struct ST{
	int pre,bck;
};
const int MAXN=500009,MAXM=500009;
int x[MAXN],a[MAXN],b[MAXM],y[MAXM],r[MAXM];
int dp[MAXN];
map<int,ST> pos1;
bool pos2[MAXN],f;
int c,t,n,q,pos,time;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=0;i<n;i++) cin >> a[i];
		for(int i=0;i<n;i++) cin >> x[i];
		int frt=0,nxt=0;
		for(int i=x[frt];i<=x[n-1];i++){
			if(i!=x[nxt]){
				pos1[i].pre=0;
				pos1[i].bck=1;
			}
			else{
				frt=nxt;
				pos1[x[frt]].pre=frt;
		        pos1[x[frt]].bck=nxt;
		        nxt++;
			}
		}
		for(int j=0;j<q;j++){
			cin >> b[j] >> y[j] >> r[j];
			pos=y[j];
			f=true,t=0;
			while(true){
				if(f){
					t+=abs(pos-x[pos1[pos].bck]);
					if(t>r[j]) break;
					if(a[pos1[pos].bck]>b[j]){
						pos=x[pos1[pos].bck];
						f=!f;
					}
					else{
						int j=x[pos1[pos].pre];
						while(pos2[j]){
							j=x[pos1[x[pos1[pos].pre]].pre];
							pos=pos1[x[pos1[pos].pre]].pre;
						}
					}
				}
				else{
					
				}
			}
		}
	}
}
