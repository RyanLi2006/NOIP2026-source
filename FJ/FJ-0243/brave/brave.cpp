#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll c,T,n,q,b,y,r;
struct node{
	int a,x,id,qwq;
}g[N];
ll nex,nexx;
__int128 time_=0;
int flag=0,flag2=0,fx;
void init(){
	cin>>n>>q;
	for (int i=1;i<=n;i++){
		cin>>g[i].a;g[i].qwq=0;
	}
	for (int i=1;i<=n;i++){
		cin>>g[i].x;
	}fx=1;time_=0;flag=0,flag2=0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while (T--){
		init();
		while (q--){
			cin>>b>>y>>r;
			fx=1,time_=0,flag=0,flag2=0;
			
			for (int i=1;i<=n;i++)g[i].qwq=0;
			for (int i=1;i<=n;i++){
				if (g[i].x>y){
					nexx=i;nex=g[i].x;
					flag=1;break;
				}
			}
			if (flag==0){cout<<b<<" ";continue;}
			do{
				time_+=abs(nex-y);
				if (time_>r)break;
				if (b>=g[nexx].a){
					if (g[nexx].qwq==0)b+=g[nexx].a;
					y=nex;nex=g[nexx].x;
					nexx=nexx+fx;continue;
				}
				fx*=-1;flag2=0;
				for (int i=nexx;i>=1 and i<=n;i+=fx){
					if (g[i].qwq==0){
						if (b>=g[i].a){
							b+=g[i].a;
							y=nex;
							nexx=i;
							nex=g[i].x;
							g[i].qwq=1;
							flag2=1;
							break;
						}
					}else{
						time_+=r;
						break;
					}
				}if (!flag2)break;
			}while (time_<=r);
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

