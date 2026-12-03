#include<bits/stdc++.h>
using namespace std;
int a[900005];
long long s[900005];
long long p[900005];
long long maxn[900005];
int x[900005];
long long b,y,R;
int n,q;
int c,t;
void s1(){
	int sp=n+1;
	for(int i=1;i<=n;i++){
		if(x[i]>y){
			sp=i;
			break;
		}
	}
	bool face=1;
	int l=sp-1,r=sp;
	while(1){
		if(c>=10&&c<=12){
			if(b>=30){
				if(face){
					int L=r,RR=n,mid;
					long long ans=0;
					while(L<=RR){
						mid=L+RR>>1;
						if(x[mid]-y<=R){
							ans=s[mid]-s[r-1];
							L=mid+1;
						}
						else{
							RR=mid-1;
						}
					}
					b+=ans;
				}
				else{
					int L=1,RR=l,mid;
					long long ans=0;
					while(L<=RR){
						mid=L+RR>>1;
						if(y-x[mid]<=R){
							ans=s[l]-s[mid-1];
							RR=mid-1;
						}
						else{
							L=mid+1;
						}
					}
					b+=ans;
				}
				break;
			}
		}
		//cout<<R<<" "<<l<<" "<<r<<" "<<y<<" "<<b<<"\n";
		if(a[l]>b&&a[r]>b){
			break;
		}
		if(face){
			if(r==n+1){
				break;
			}
			if(R<x[r]-y){
				break;
			}
			R-=x[r]-y;
			y=x[r];
			if(b>=a[r]){
				b+=a[r];
				r++;
			}
			else face=!face;
		}
		else{
			if(l==0){
				break;
			}
			if(R<y-x[l]){
				break;
			}
			R-=y-x[l];
			y=x[l];
			if(b>=a[l]){
				b+=a[l];
				l--;
			}
			else face=!face;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	//c=12;
	while(t--){
		cin>>n>>q;
		//cout<<t<<"|\n";
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=n;i++){
			s[i]=s[i-1]+a[i];
		}
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				p[i]=a[i]-s[i-1];
			}
			maxn[0]=INT_MIN;
			for(int i=1;i<=n;i++){
				maxn[i]=max(maxn[i-1],p[i]);
			}
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&R);
			if(c<=12){
				s1();
				printf("%lld ",b);
			}
			else if(c>=15&&c<=17){
				int l=1,r=n,mid;
				long long ans=0;
				while(l<=r){
					mid=l+r>>1;
					if(maxn[mid]>b||R<x[mid]-y){
						r=mid-1;
					}
					else{
						l=mid+1;
						ans=s[mid];
					}
				}
				printf("%lld ",b+ans);
			}
		}
		cout<<"\n";
		//cout<<"END"<<t<<"\n";
	}
	return 0;
}
/*
 * 0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
* 617qwq
 */
