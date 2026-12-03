#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[500002];
int x[500002];
bool f[500002];
long long r;
long long b;
int y;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int p=0;p<t;p++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int k=0;k<q;k++){
			cin>>b>>y>>r;
			long long s=b;
			bool o=0;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int i=1;
			for(int j=1;j<=n;j++){
				f[j]=0;
			}
			for(int j=1;j<=n;j++){
				if(x[j]>y){
					i=j;
					break;
				}
			}
			bool u=1;
			for(;;){
				if(i<1&&o==1){
					cout<<s<<" ";
					break;
				}
				if(i>n&&o==0){
					cout<<s<<" ";
					break;
				}
				if(f[i]==1){
					if(o==0){
						i++;continue;
					}else{
						i--;continue;
					}
				}
				if((r-abs(x[i]-y))<0){
					cout<<s<<" ";
					break;
				}else{
					r-=abs(x[i]-y);
					y=x[i];
					if(s>=a[i]){
						s+=a[i];
						f[i]=1;
						u=1;
						if(o==0){
							i++;
						}else{
							i--;
						}
					}else{
						if(u==1){
						if(o==0){
							i--;
							o=1;
						}else{
							i++;
							o=0;
						}
						u=0;
						}else{
							cout<<s<<" ";
							break;
						}
					}
				}
			}
			
		}
			cout<<endl;
	}
	return 0;
} 
