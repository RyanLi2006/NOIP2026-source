#include<bits/stdc++.h>
using namespace std;
int c,t,cnt;
long long a,b,f[40005],h[40005],g[40005];
long long gcd(long long x,long long y){
	long long p;
	while(y){
		p=x%y;
		x=y;
		y=p;
	}
	return x;
}
long long lcm(long long x,long long y){
	return x*y/gcd(x,y);
}
int main(){
	ios::sync_with_stdio(),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	h[1]=1;
	for(int i=2;i<=32000;i++){
		if(h[i]==0){
			cnt++;
			f[cnt]=i;
			for(int j=i*2;j<=32000;j+=i){
				h[j]=1;
			}
		}
	}
	cin>>c>>t;
	long long d,e,sum;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		d=b-a;
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		if(a<d){
			e=d;
			sum=2;
			g[1]=e;
			g[2]=1;
			for(int i=1;i<=cnt;i++){
				if(f[i]*f[i]>=e){
					if(f[i]*f[i]==e){
						sum++;
						g[sum]=f[i];
					}
					break;
				}
				if(e%f[i]==0){
					sum++;
					g[sum]=f[i];
					while(e%f[i]==0){
						sum++;
						e/=f[i];
						g[sum]=e;
					}
				}
			}
			sort(g+1,g+1+sum);
			int l=1,r=sum,mid,ans;
			while(l<=r){
				mid=(l+r)>>1;
				if(g[mid]>=a){
					ans=mid;
					r=mid-1;
				}
				else{
					l=mid+1;
				}
			}
			a=g[ans];
			b=a+d;
		}
		else if(a%d!=0){
			a=(a/d+1)*d;
			b=a+d;
		}
		cout<<lcm(a,b)<<"\n";
	}
	return 0;
}
