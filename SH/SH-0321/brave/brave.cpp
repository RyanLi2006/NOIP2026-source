#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q,qzl,f[500005],d[500005];
struct mns{
	long long p,r;
}a[500005];
struct mns1{
	long long p,r;
}b[500005];
bool w9h(mns a,mns b){
	return a.p<b.p;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		cin>>a[i].r;
		for(int i=1;i<=n;i++)
		cin>>a[i].p;
		sort(a+1,a+n+1,w9h);
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++){
				f[j]=a[j].p;
				d[j]=a[j].r;
			}
			long long p0,zl,ti,h=1,l=n,g=0;
		    cin>>zl>>p0>>ti;
		    for(int j=1;j<=ti;j++){
		    	p0+=h;
		    	g=0;
		    	for(long long o=1;o<=n;o++)
	            if(f[o]==p0){
	            	g=o;
	            	break;
				}
		    	if(g&&zl>=d[g]){
		    		zl+=d[g];
		    		d[g]=0;
		    		l--;
				}
				else if(g)
				h*=(-1);
				if(!l)
				break;
			}
			cout<<zl<<" ";
		}
		cout<<endl;
	}
	return 0; 
} 

