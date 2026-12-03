#include<iostream>
#include<cmath>
using namespace std;
long long c,t,n,q,b,y,r,l;
int next[2]={},f=1,x[500005],a[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			next[0]=n-1;next[1]=n;
			f=1;
			for(int i=0;i<n;i++){
				if(x[i]>y){
					next[0]=i-1;
					next[1]=i;
					break;
				}
			}
			while(r>0){
				l=abs(x[next[f]]-y);
				if((b<a[next[0]]&&b<a[next[1]])||next[f]<0||next[f]>=n||r<l){
					break;
				}
				
				if(b>=a[next[f]]){
					r-=l;
					y=x[next[f]];
					b+=a[next[f]];
					if(f==1)next[f]++;
					else next[f]--;
				}
				else{
					r-=2*l;
					if(f==1)f=0;
					else f=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}


