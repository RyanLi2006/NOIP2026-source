#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,x[500005],l[500005],r[500005],y,z;
long long a[500005],b,t;
bool f;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%d",&x[i]);
		x[0]=x[1];x[n+1]=x[n];
		while(q--){
			scanf("%lld%d%lld",&b,&y,&t);
			z=0;
			for(int i=1;i<=n;i++){
				l[i]=i-1;
				r[i]=i+1;
				if(!z&&x[i]>y)z=i;
			}
			if(!z)cout<<b;
			else if(a[z]>b&&(a[z-1]>b||z==1))cout<<b;
			else if(t<x[z]-y)cout<<b;
			else{
				if(a[z]>b)f=0;
				else{
					f=1;
					b+=a[z];
					l[r[z]]=l[z];
					r[l[z]]=r[z];
				}
				t-=x[z]-y;
				while(t>0){
					if(f){
						if(r[z]==n+1||x[r[z]]-x[z]>t)break;
						t-=x[r[z]]-x[z];
						z=r[z];
						if(a[z]>b)f=0;
						else{
							b+=a[z];
							l[r[z]]=l[z];
							r[l[z]]=r[z];
						}
					}
					else{
						if(l[z]==0||x[z]-x[l[z]]>t)break;
						t-=x[z]-x[l[z]];
						z=l[z];
						if(a[z]>b)f=1;
						else{
							b+=a[z];
							l[r[z]]=l[z];
							r[l[z]]=r[z];
						}
					}
				}
				cout<<b;
			}
			cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
