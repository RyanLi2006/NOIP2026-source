#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
#define int long long
int c,t;
struct node{
	int a,x,live;
};
node enermy[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;while(t--){
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>enermy[i].a;
		for(int i=1;i<=n;i++) cin>>enermy[i].x;
		sort(enermy+1,enermy+1+n,cmp);
		while(q--){
			int b,y,R,nowf=1,win=0;cin>>b>>y>>R;
			for(int i=1;i<=n;i++) enermy[i].live=1;
			while(R){
				if(nowf){
					int l=1,r=n,mid,number=-1;
					while(l<=r){
						mid=(l+r)/2;
						if(enermy[mid].x>y){
							if(enermy[mid].live==0){
								l=mid+1;
								continue;
							}
							r=mid-1;
							if(number==-1) number=mid;
							number=min(number,mid);
						}else l=mid+1;
					}
					if(number==-1){cout<<b<<' ';break;}
					if(y+R<enermy[number].x){cout<<b<<' ';break;}
					R=R-(enermy[number].x-y);
					if(b>=enermy[number].a){
						b+=enermy[number].a;
						enermy[number].live=0;
						win=0;
					}
					else{
						win++;
						nowf=0;
					}
					if(win>2){cout<<b<<' ';break;}
					y=enermy[number].x;
					if(R==0){cout<<b<<' ';break;}
				}else{
					int l=1,r=n,mid,number=-1;
					while(l<=r){
						mid=(l+r)/2;
						if(enermy[mid].live==1&&enermy[mid].x<y){
							if(enermy[mid].live==0){
								r=mid-1;
								continue;
							}
							l=mid+1;
							number=max(number,mid);
						}else r=mid-1;
					}
					if(number==-1){cout<<b<<' ';break;}
					if(y-R>enermy[number].x){cout<<b<<' ';break;}
					R=R-(y-enermy[number].x);
					if(b>=enermy[number].a){
						b+=enermy[number].a;
						enermy[number].live=0;
						win=0;
					}
					else{
						win++;
						nowf=1;
					}
					if(win>2){cout<<b<<' ';break;}
					y=enermy[number].x;
					if(R==0){cout<<b<<' ';break;}
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}