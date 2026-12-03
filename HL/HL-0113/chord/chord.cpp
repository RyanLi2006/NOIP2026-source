#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y,ans,ka,ki,k,n,m,a,b,s;
int dd(long long l,long long r){
	for(int i=2;i*i<=r;i++){
		if(l%i==0&&r%i==0) s=i;
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c>9&&c<13){
		for(int i=1;i<=t;i++){
			cin>>x>>y;
			ans=x*y;
			cout<<ans<<endl;
		}
	}else{
		for(int i=1;i<=t;i++){
			cin>>x>>y;
			ka=max(x,y);
			ki=min(x,y);
			if(ka%ki==0){
				cout<<ka<<endl;
				continue;
			}
			k=ka-ki;
			if(ki>=k){
				n=ki%k;
				if(n!=0){
					m=k-n;
					ki+=m;
					ka+=m;
				}
				if(ka%ki==0){
					cout<<ka<<endl;
					continue;
				}
				a=ka/k;
				b=ki/k;
				s=1;
				dd(a,b);
				ans=(a*b)/s*k;
				cout<<ans<<endl;
			}else{
				m=k-ki;
				for(int j=2;j*j<=k;j++){
					if(k%j==0){
						if(j<ki){
							if(k/j>=ki) m=k/j-ki;
						}else{
							m=j-ki;	
							break;
						}
					}
				}
				ka+=m;
				cout<<ka<<endl;
			}
		}
	}
	return 0;
}
