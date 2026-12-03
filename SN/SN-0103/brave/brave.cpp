//sn-0103 ×óÏ×ÕÜ Î÷µç¸½ÖÐ 
#include<bits/stdc++.h>
using namespace std;
#define maxn 1000005
#define int long long 
#define endl '\n'
int x[maxn],a[maxn];
void mainn(){

	x[0]=LLONG_MIN;
	
	int n,q;
	cin>>n>>q;
	x[n+1]=LLONG_MAX;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int ln=0,rn=0;
		bool fn=0;
		for(int i=1;i<=n+1;i++){
			if(y>=x[i-1]&&y<=x[i]){
				rn=i;
				ln=i-1;
				break;
			}
		}
		while(r>0){
			if(fn==0){
				r-=x[rn]-y;
				if(r<0){
					break;
				}
				y=x[rn];
				if(a[rn]<=b){
					b+=a[rn];
					rn++;
				}
				else{
					fn^=1;
				}
			}
			if(fn==1){
				r-=y-x[ln];
				if(r<0){
					break;
				}
				y=x[ln];
				if(a[ln]<=b){
					b+=a[ln];
					ln--;
					
				}
				else{
					fn^=1;
					if(a[rn]>b){
						break;
					}
				}
			}
		}
		cout<<b<<' ';
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);

	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		mainn();
		cout<<endl;
	}
}
