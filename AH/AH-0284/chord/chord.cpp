#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b,ans;
int gcd(int x,int y){
    if(x<y) swap(x,y);
    if(y%x==0) return x;
    return gcd(y,x%y);
}
int lcm(int x,int y){
    return x/gcd(x,y)*y;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        ans=lcm(a,b);
        int cx=lcm(a,b);
        if(b%a==0||b-a==1);
        else if(c>=1&&c<=9){
            for(int x=1;x<=a*b;x++){
                ans=min(ans,lcm(a+x,b+x));
            }
        }
        else if(c>=16&&c<=18){
			//tx is a prime
			int tx=b-a,cnt=a/tx+1;
			for(int i=cnt*tx;i<=cx;i+=tx){
				ans=min(ans,lcm(i,b+i-a));
			}
		}
        else if(c>=13&&c<=15){
			int tx=b-a,i=2;
			vector<int> fac;
			fac.push_back(1);
			while(tx!=1){
				while(tx%i==0){
					fac.push_back(i);
					tx/=i;
				}
				i++;
			}
			tx=b-a;
			for(auto& xx:fac){
				tx/=xx;
				if(tx<a){
					break;
				}
				for(int ii=a/tx*tx+tx;ii<=b;ii+=tx){
					ans=min(ans,lcm(ii,b-a+ii));
				}
			}
		}
        cout<<ans<<endl;
    }
    return 0;
}
