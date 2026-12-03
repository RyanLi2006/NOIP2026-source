#include <bits/stdc++.h>
using namespace std;
long long c,T,mapp[5145141];
struct node{
	long long a,p; 
}m[514514];
bool cmp(node x,node y){
	return x.p<y.p;
}
int main(){
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		long long n,q;
		cin>>n>>q;
		memset(mapp,0,sizeof mapp);
		for(int i=1;i<=n;i++){
			cin>>m[i].a;
		}
		long long maxn=0,minn=0x3f3f3f3f;
		for(int i=1;i<=n;i++){
			cin>>m[i].p;
			maxn=max(maxn,m[i].p);
			minn=min(minn,m[i].p);
		}
		cout<<minn<<endl;
		if(minn<0){
			for(int i=1;i<=n;i++){
				m[i].p-=minn;
				m[i].p++;
			}
		}
		for(int i=1;i<=n;i++){
			mapp[m[i].p]=m[i].a;
		}
		sort(m+1,m+1+n,cmp);
		
		for(int j=1;j<=q;j++){
			long long s,pp,p=0,tt;
			cin>>s>>pp>>tt;
			if(minn<0) {
				pp-=minn;
				maxn-=minn;
				pp++;
				maxn++;
			} 
			
			long long d=1,t=0;
			if(pp>maxn&&d==1){
				cout<<s<<" ";
				continue;
			}
			for(int i=1;i<=n;i++){
				if(m[i].p<pp&&m[i+1].p>pp){
					p=i+1;
					t+=abs(m[i+1].p-pp);
					pp=m[i+1].p;
				}
			}
			cout<<p<<endl;
			while(t<=tt){
				
				
				if(m[p].a<=s){
					s+=m[p].a;
					if(d==1) {
						p++;
						t+=abs(m[p].p-m[p-1].p);
					}
					if(d==0){
						p--;
						t+=abs(m[p+1].p-m[p].p);
					}
				}
				else {
					d=(d+1)%2;
					if(d==1) {
						p++;
						t+=abs(m[p].p-m[p-1].p);
					}
					if(d==0){
						p--;
						t+=abs(m[p+1].p-m[p].p);
					}
				}
				cout<<"   "<<p<<" "<<t<<" "<<s<<endl;
				if(p==1&&d==0) break;
				if(p==n&&d==1) break;
			}
			cout<<s<<" ";
		}
		cout<<endl;
	}
	return 0;
}
