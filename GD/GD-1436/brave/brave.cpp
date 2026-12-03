#include<bits/stdc++.h>
using namespace std;
int t,n,q;
long long a[500005],b[500005],s1[500005],s2[500005],s3[500005],s4[500005];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s1[i]=s1[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
			s2[i]=s2[i-1]+b[i]-b[i-1];
		}
		for(int i=0;i<=n+1;i++)s3[i]=s4[i]=0;
		s3[n]=a[n];
		for(int i=n-1;i>0;i--){
			s3[i]=s3[i+1]+a[i];
			s4[i]=s4[i+1]+b[i+1]-b[i];
		}
		while(q--){
			long long w,x,t;
			cin>>w>>x>>t;
			if(x>b[n]){
				cout<<w<<" ";
				continue;
			}
			int p=lower_bound(b+1,b+n+1,x)-b,l=p-1,r=0;
			bool f=1;
			t-=b[p]-x;
			if(t<0){
				cout<<w<<" ";
				continue;
			}
			while(1){
				if(f){
					int np=n+1;
					for(int i=p;i<=n&&np>n;i++)if(s2[i]-s2[p]>t||w+s1[i-1]-s1[p-1]<a[i])np=i;
					w+=s1[np-1]-s1[p-1];
					t-=s2[np]-s2[p];
					if(t<0||np>n||!l)break;
					p=l;
					t-=s2[np]-s2[p];
					if(t<0)break;
					r=max(r,np);
				}
				else{
					int np=0;
					for(int i=p;i>0&&!np;i--)if(s4[i]-s4[p]>t||w+s3[i+1]-s3[p+1]<a[i])np=i;
					w+=s3[np+1]-s3[p+1];
					t-=s4[np]-s4[p];
					if(t<0||!np||np==p||r>n)break;
					p=r;
					t-=s4[np]-s4[p];
					if(t<0)break;
					l=min(l,np);
				}
				f^=1;
			}
			cout<<w<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
