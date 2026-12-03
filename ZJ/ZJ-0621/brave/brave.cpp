#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,gj[10010],a[10010],s[10010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		for(int i=0;i<=10010;i++) gj[i]=0,a[i]=0,s[i]=0;
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>gj[i];
		}
		for(int i=1;i<=n;i++){
			int x;cin>>x;
			a[x+5000]=gj[i];
		}
		while(q--){
			int b,y,r,fx=1;
			cin>>b>>y>>r;
			y+=5000;
			if(r>=10000) r=10000;
			for(int i=0;i<=10010;i++) s[i]=a[i];
			while(r--){
				y+=fx;
				if(s[y]<=b){
					b+=s[y];
					s[y]=0;
				}else{
					if(fx==1) fx=-1;
					else if(fx==-1) fx=1;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}