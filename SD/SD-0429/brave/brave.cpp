#include<bits/stdc++.h>
using namespace std;
int a[500010],x[500010];
long long s[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		int n,q;
		cin>>n>>q;
		int fl=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]>30) fl=0;
		}
		for(int i=1;i<=n;i++){
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int j=1;j<=q;j++){
			long long b,y,rr;
			cin>>b>>y>>rr;
			int idx=lower_bound(&x[1],&x[n],y)-x;
			int l=idx-1,r=idx,f=1;
			if(y>x[idx]){
				cout<<b<<" ";
				continue;
			}
			while((b>=a[l]||b>=a[r])){
				if(f==1&&idx>n){
					break;
				}
				if(f==0&&idx<1){
					break;
				}
				if(rr<abs(x[idx]-y)){
					break;
				}		
				rr-=abs(x[idx]-y);
				if(fl==1&&b>=30){
					if(f==1){
						int w=lower_bound(&x[1],&x[n],rr+x[idx])-x;
						if(rr+x[idx]==x[w]){
							b+=(s[w+1]-s[idx]);
						}else{
							b+=(s[w]-s[idx]);
						}
					}else{
						int w=lower_bound(&x[1],&x[n],rr+x[idx])-x;
						b+=(s[idx]-s[w-1]);
					}
					break;
				}
				y=x[idx];
				if(f==1){
					if(b>=a[idx]){
						b+=a[idx];
						idx++;
						r++;
					}else{
						f=0;
						idx=l;
					}
				}else{
					if(b>=a[idx]){
						b+=a[idx];
						idx--;
						l--;
					}else{
						f=1;
						idx=r;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
