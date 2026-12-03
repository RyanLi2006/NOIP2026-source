#include<bits/stdc++.h>
using namespace std;
#define intl long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define rep(i,a,b) for(int i=a;i>=b;i--)
#define MAXN 2000005
inline bool check(intl a,intl b,intl c,intl d){
    if(((a-b)/(c-d)*(c+d)-(a+b))>=0 &&((a-b)/(c-d)*(c+d)-(a+b)) % 2 == 0 )return 1;
    return 0;
}
inline void solve(intl a,intl b){
    intl s=a-b;
    if(a==b){
        cout<<a<<'\n';
        return ;
    }
    intl ans=a*b/(__gcd(a,b));
    for(intl d=1;d<=101;d++){
        for(intl c=2;c*c<=s;c++){
            if(c-d<=0){
                continue;
            }
            if(s%(c-d)==0){
                intl num=s/(c-d)*c;
                if(num<=ans/d+ans){
                    num*=d;
                    if(check(a,b,c,d)){
                        ans=min(ans,num);
                    }
                }
                
                intl k=s/(c-d)+d;
                num=(k-d)*k;
                if(num<=ans/d+ans){
                    num*=d;
                    if(check(a,b,k,d)){
                        ans=min(ans,num);
                    }
                }
                
            }
        }
    }
    
    cout<<ans<<'\n';
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    // freopen("chord1.in","r",stdin);
    // freopen("ans.out","w",stdout);

    
    intl prs,T;
    intl a,b;
    cin>>prs>>T;
    while(T--){
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        solve(a,b);
    }
    return 0;
}
/*
g++ chord.cpp -o test
./test

900000001   999999991
1099998889  1199998879
99999990 a-b;

10999998900
*/