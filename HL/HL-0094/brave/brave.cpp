#include<bits/stdc++.h>
using namespace std;
const int N=5e5+1;
int c,t;
int n,q,a[N],x[N],b[N],y[N];
long long r[N];
bool v[N],w[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
    	cin>>n>>q;
    	for(int i=1;i<=n;i++){
    		cin>>a[i];
		}for(int i=1;i<=n;i++){
			cin>>x[i];
		}for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			int s;
			bool f=true;
			memset(v,false,sizeof(v));
			memset(w,true,sizeof(w));
			int sum=0;
			while(true){
				//cout<<b[i]<<" "<<y[i]<<" "<<r[i]<<endl;
				if(sum==n){
					break;
				}if(((y[i]>x[n] || (y[i]==x[n] && v[n])) && f)||((y[i]<x[1] || (y[i]==x[1] && v[1])) && !f)){
					break;
				}
				if(f){
					for(int j=1;j<=n;j++){
						if(x[j]>y[i] && !v[j]){
							s=j;
							break;
						}
					}
				}else{
					for(int j=n;j>=1;j--){
						if(x[j]<y[i] && !v[j]){
							s=j;
							break;
						}
					}
				}
				if(abs(x[s]-y[i])*1ll>r[i]){
					break;
				}else{
					r[i]-=abs(x[s]-y[i])*1ll;
					y[i]=x[s];
					if(b[i]>=a[s]){
						b[i]+=a[s];
						v[s]=true;
						sum++;
					}else{
						f=false;
						if(!w[s]){
							break;
						}
						w[s]=false;
					}
				}
			}cout<<b[i]<<" ";
		}cout<<endl;
	}
    return 0;
}
