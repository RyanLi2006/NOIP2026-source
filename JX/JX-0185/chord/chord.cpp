#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int lcm(int x,int y){
    return x*y/__gcd(x,y);
}
int res1(int a,int b){
    if(b>a)swap(a,b);
    int diff=abs(a-b);
    int temp=0;
    if(a%diff!=0){
        temp=(a/diff)+1;
    }
    else {
        temp=a/diff;
    }
    int ga=temp*diff;
    int dd=ga-a;
    int gb=b+dd;
    return lcm(ga,gb);
}
int res2(int a,int b){
    if(b>a){
        swap(a,b);
    }
    int sum=lcm(a,b);
    int temp=a%b;
    while(temp--){
        a++;
        b++;
        sum=min(sum,lcm(a,b));
    }
    return sum;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int ans=a*b;
        if(b>a){
            swap(a,b);
        }
        int diff=abs(a-b);
        if(abs(a-b)==1){
            cout<<ans<<"\n";
        }else if(a%b==0||b%a==0){
            cout<<max(a,b)<<"\n";
        }else if(__gcd(a,b)==1){
            ans=min(ans,res1(a,b));
            ans=min(ans,res2(a,b));
            cout<<ans<<"\n";
        }else if(__gcd(a,b)!=1){
            ans=lcm(a,b);
            ans=min(ans,res1(a,b));
            ans=min(ans,res2(a,b));
            cout<<ans<<"\n";
        }
    }
    return 0;
}
