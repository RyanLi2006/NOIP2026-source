#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef unsigned long long ll;
int a[N];
struct node{
	int wez,bh;
}x[N];
int y[N],b[N];
ll r[N];//勇者位置，攻击力，挑战时长
bool gx[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1; i<=n; i++){
				cin>>a[i];
			}
			for(int i=1; i<=n; i++){
				cin>>x[i].wez;
				x[i].bh=i;
				gx[x[i].wez]=1;
			}
		for(int j=1; j<=q; j++){
			cin>>b[j]>>y[j]>>r[j];
		int wz=y[j];
		bool dir=0;//方向
		while(r[j]>=0){
			if(gx[wz]==1){
				//int k=1;
				//for(k=1; k<=n; k++){
				//	if(x[k].wez==wz){
				//		break;
				//	}
				//}
				if(b[j]>=a[gx[wz]]){
					b[j]+=a[gx[wz]];
					gx[wz]=0;
					r[j]--;
					if(dir){
						wz--;
					}
					else{
						wz++;
					}
				}
				else{
					r[j]--;
					dir=!dir;
					if(dir){
						wz--;
					}
					else{
						wz++;
					}
				}
			}
			else{
				r[j]--;
				if(dir){
					wz--;
				}
				else{
					wz++;
				}
			}
		}
		cout<<b[j]<<" ";
	}
		cout<<endl;
	}
	return 0;
}
