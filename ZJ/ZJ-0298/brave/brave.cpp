#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1000010,INF=1e9;
int a[maxn],x[maxn],s[maxn];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){cin>>a[i];s[i]=s[i-1]+a[i];}
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=INF;
		x[0]=-INF;
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			int x0=upper_bound(x+1,x+n+1,y)-x-1;
			t+=(y-x[x0]),y=x[x0];
			int l=x0,r=x0,op=1,opl=0,opr=0,flag=0;
			//cout<<t<<" "<<l<<" "<<r<<" ";
			while(l>=0&&r<=n+1&&t>0&&opl+opr<2){
				//cout<<"p";
				//cout<<b<<" "<<l<<" "<<r<<" "<<t<<"/";
				if(op){
					//cout<<"*";
					
					r++;
					if(t>=x[r]-x[l]){//errror
						//cout<<"k";
						//t-=(x[r]-x[l]);
						if(b>=a[r]) b+=a[r];
						else opr=1,op=1-op,t-=(x[r]-x[l]);
					}
					else break;
					
					/*
					while(t>=x[r+1]-x[l]){
						
						if(b>=a[r]) b+=a[r];
						else{opr=1,op=1-op;break;}
						r++;
					}
					if(b>=a[r]) b+=a[r];
					if(!opr) break;
					*/
				}
				else{
					if(!flag) flag=1;
					else l--;
					if(t>=x[r]-x[l]){
					//	t-=(x[r]-x[l]);
						if(b>=a[l]) b+=a[l];
						else opl=1,op=1-op,t-=(x[r]-x[l]);
					}
					else break;
					
					/*
					while(t>=x[r]-x[l-1]){
						
						if(b>=a[l]) b+=a[l];
						else{opl=1,op=1-op;break;}
						l--;
					}
					if(b>=a[l]) b+=a[l];
					if(!opl) break;
					*/
				}
				
			}
			cout<<b<<" ";
			//cout<<x0<<"?"<<endl;
		}	
		cout<<endl;	
	}
	return 0;
}

