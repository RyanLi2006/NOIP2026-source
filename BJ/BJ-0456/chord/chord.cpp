#include <bits/stdc++.h>

using namespace std;

long long subs(long long a,long long b){
    //cout<<"--";
    long long m = max(a,b);
    for(long long i=m;i<=a*b;i++){
        //cout<<i<<" ";
        if((i%a==0)&&(i%b==0)){return i;}
    }
    return 1e5;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0);
    cout.tie(0);
    long long c,t;
    cin>>c>>t;
    while(t--){
        long long a=0,b=0,j;
        cin>>a>>b;
        long long ans = 1e8;
        for(long long i=0,j=max(a,b);i<=j;i++){
            long long temp = subs(a,b);
            //cout<<temp<<endl;
            if(temp<ans)ans = temp;
            a+=1;b+=1;
        }
        cout<<ans<<endl;
    }
    return 0;
}
