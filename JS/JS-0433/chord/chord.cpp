#include <bits/stdc++.h>
using namespace std;
long long a,b,c,d,t,j=0x3f3f3f3f3f3f3f3f;
priority_queue<int>w;
long long gcd(long long x,long long y){
    if(y==0){
        return x;
    }
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
   cin>>c>>t;
    while(t--){j=0x3f3f3f3f3f3f3f;
        cin>>a>>b;
        d=(a-b)>0?a-b:b-a;
        j=a*b/gcd(a,d);
        for(int x=0;x<=d;x++){
    //        if(!w.empty())if(w.top()==x){w.pop();
     //           continue;}
           long long q=gcd(a+x,d);
   //     if(q>40)for(int i=1;x+q*i<=d;i++)if(w.top()!=q*i+x)w.push(q*i+x);
        j=min((a+x)*(b+x)/q,j);
        //cout<<(a+x)*(b+x)/gcd(a+x,d)<<endl;
        }
        if(d==0){j=a;}
        cout<<j<<endl;
    }
}
