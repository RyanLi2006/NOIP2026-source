#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
long long a[N],a1[N];
long long x[N];
long long b[N],y[N],r[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int sub_id,T;
	cin>>sub_id>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++){
				a1[j]=a[j];
			}
			long long xb=y[i];
			long long xb2=x[1];
			long long xb3=1;
			int k=1;
			if(xb>x[n]){
				xb2=x[n+1];
				xb3=n+1;
			}else{	
				for(int j=2;j<=n;j++){
					if(x[j-1]<xb&&x[j]>xb){
						xb2=x[j];
						xb3=j;
						break;
					}
				}
			}
			r[i]++;
			while(r[i]!=0){
				if(xb==xb2&&b[i]>=a1[xb3]){	
					r[i]--;
					b[i]+=a1[xb3];
					a1[xb3]=0;
					xb+=k;
					if(k>0){
						xb3++;
						xb2=x[xb3];
					}else{
						xb3--;
						xb2=x[xb3];
					}
				}else if(xb==xb2&&b[i]<a1[xb3]){
					k=-k;
					if(k>0){
						xb3++;
						xb2=x[xb3];
					}else{
						xb3--;
						xb2=x[xb3];
					}
				}else{
					xb+=k;
					r[i]--;
				}
			}
			cout<<b[i]<<" ";
		}
		cout<<"\n";
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(b,0,sizeof(b));
		memset(y,0,sizeof(y));
		memset(r,0,sizeof(r));
	}
	return 0;
}
