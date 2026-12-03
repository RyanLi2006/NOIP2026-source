#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500005;
int n,q;
ll a[N],pl[N],c[N];
ll b,y,r,turn;
ll qz[N],bz[30][N];
bool flag[N],win[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int z,T;
	cin >> z >> T;
	while(T--){
		cin >> n >> q;
		for(int i=1;i<=n;i++)cin >> a[i];
		for(int i=1;i<=n;i++){
			cin >> pl[i];
			c[i]=pl[i];
		}
		sort(c+1,c+1+n);
		int u=unique(c+1,c+n)-c;
		for(int i=1;i<=n;i++)pl[i]=lower_bound(c+1,c+u+1,pl[i])-c;
		if(z<=6){
			while(q--){
				cin >> b >> y >> r;
				for(int i=1;i<=n;i++)flag[i]=win[i]=false;
				ll pl_y=y;
				y=lower_bound(c+1,c+u+1,y)-c;
				y--;
				if(y!=0)r+=pl_y-c[y];
				else c[y]=pl_y;
				turn=1;
				while(r>0){
					y+=turn;
					if(y>u||y<0)break;
					r-=abs(c[y]-c[y-turn]);
					if(r<0)break;
					if(win[y])continue;
					if(b>=a[y]){
						b+=a[y];
						win[y]=true;
					}
					else{
						turn=-turn;
						if(flag[y])break;
						flag[y]=true;
					}
				}
				cout << b << " ";
			}
			cout << "\n";
		}
		if(z>=15&&z<=17){
			for(int i=1;i<=n;i++){
				qz[i]=qz[i-1]+a[i];
				bz[0][i-1]=a[i]-qz[i-1];
			}
			int t=log(n)/log(2);
			for(int i=1;i<=t;i++){
				for(int j=0;j<=n-(1<<i);j++){
					bz[i][j]=max(bz[i-1][j],bz[i-1][j+(1<<(i-1))]);
				}
			}
			while(q--){
				ll ans=0;
				cin >> b >> y >> r;
				ll pl_y=y;
				y=0;
				for(int i=t;i>=0;i--){
					if(y+(1<<i)<=n&&bz[i][y]<=b&&c[y+(1<<i)]-pl_y<=r){
						y+=(1<<i);
					}
				}
				cout << qz[y]+b << " ";
			}
			cout << "\n";
		}
	}
}
