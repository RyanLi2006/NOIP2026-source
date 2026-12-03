#include<bits/stdc++.h>
using namespace std;
#define int __int128
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	long long tmptmptmp,t;
    cin>>tmptmptmp>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int cha = b - a;
        if(cha==0){
			cout<<(long long)a<<endl;
			continue;
		}
        vector<int>ys;
        for(int i=1;i*i<=cha;i++){
            if(cha%i==0){
                ys.push_back(i);
                ys.push_back(i*cha);
                if(cha%(cha/i)==0){
                    ys.push_back(cha/i);
                    ys.push_back((cha/i)*cha);
                }
            }
        }
        int ret=a*b/__gcd(a,b);
        for(int i=0;i<(int)ys.size();i++){
            if(ys[i]>a)ret=min(ret,ys[i]*((ys[i]-a+b)/__gcd(ys[i],ys[i]-a+b)));
        }
        cout<<(long long)ret<<endl;
    }
    return 0;
}
