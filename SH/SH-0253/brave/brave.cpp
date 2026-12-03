#include<bits/stdc++.h>
using namespace std;
long long c,tt,n,q,a[500010],x[500010],b,y,r,t,lt,rt,s[500010],ls;
bool flag,wd;
int main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
cin>>c>>tt;
if(c>9&&c<13){
	while(tt--){
		for(int i=1;i<=n;i++){
			s[i]=0ll;
		}
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int j=0;j<q;j++){
			cin>>b>>y>>r;
			t=0ll,flag=1,lt=0ll,rt=n+1ll,wd=0;
			for(int i=1;i<=n;i++){
				if(x[i]<y)lt=i;
				if(x[i]>y)break;
			}
			for(int i=n;i>0;i--){
				if(x[i]>y)rt=i;
				if(x[i]<y)break;
			}
			for(int i=1;i<=n;i++){
				if(y>=30){
					break;
					wd=1;
				}
				if(ls>=2ll)break;
				if(flag){
					if(rt>n)break;
					if(x[rt]-y+t<=r){
						t+=x[rt]-y;
						if(b>=a[rt]){
							b+=a[rt],y=x[rt],rt++,ls=0;
						}else{
							flag=0,y=x[rt],ls++;
						}
					}else{
						break;
					}
				}else{
					if(lt<=0ll)break;
					if(y-x[lt]+t<=r){
						t+=y-x[lt];
						if(b>=a[lt]){
							b+=a[lt],y=x[lt],lt--,ls=0;
						}else{
							flag=1,y=x[lt],ls++;
						}
					}else{
						break;
					}
				}
			}
			if(wd){
				if(flag)b+=s[n]-s[rt-1];
				else b+=s[lt];
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}else{
	while(tt--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int j=0;j<q;j++){
			cin>>b>>y>>r;
			t=0ll,flag=1,lt=0ll,rt=n+1ll;
			for(int i=1;i<=n;i++){
				if(x[i]<y)lt=i;
				if(x[i]>y)break;
			}
			for(int i=n;i>0;i--){
				if(x[i]>y)rt=i;
				if(x[i]<y)break;
			}
			for(int i=1;i<=n;i++){
				if(ls>=2ll)break;
				if(flag){
					if(rt>n)break;
					if(x[rt]-y+t<=r){
						t+=x[rt]-y;
						if(b>=a[rt]){
							b+=a[rt],y=x[rt],rt++,ls=0;
						}else{
							flag=0,y=x[rt],ls++;
						}
					}else{
						break;
					}
				}else{
					if(lt<=0ll)break;
					if(y-x[lt]+t<=r){
						t+=y-x[lt];
						if(b>=a[lt]){
							b+=a[lt],y=x[lt],lt--,ls=0;
						}else{
							flag=1,y=x[lt],ls++;
						}
					}else{
						break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}
}
