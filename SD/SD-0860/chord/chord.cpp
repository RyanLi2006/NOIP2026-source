#include <bits/stdc++.h> 
#define int long long
using namespace std;
const int INF=1e16+9;
vector<int> d;
int gcd(int a,int b) {
	int c;
    while(b!=0){
        a%=b;
        c=a;
		a=b;
		b=c;
    }
    return a;
}
void yin(int a){
    for(int i=1;i*i<=a;i++){
        if(a%i==0){
            d.push_back(i);
            if(i!=a/i){
                d.push_back(a/i);
            }
        }
    }
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
    	d.clear();
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        int k=abs(a-b);
        for(int i=1;i*i<=k;i++){
	        if(k%i==0){
	            d.push_back(i);
	            if(i!=k/i){
	                d.push_back(k/i);
	            }
	        }
	    }
        int ans=INF;
        for(auto k:d){
            int y=(min(a,b)+k-1)/k*k;
            int lcm=(1LL*y/gcd(y,k))*(y+k);
            ans=min(ans,lcm);
        }
        cout<<ans<<"\n";
    }
    return 0;
}

