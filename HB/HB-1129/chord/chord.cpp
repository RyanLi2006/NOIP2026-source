#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
    return b==0?a:gcd(b,a%b);
}
ll lcm(ll a,ll b){
    return a/gcd(a,b)*b;
}
ll get_neer_number(ll a,ll num){
    ll ans=num;
    if(num==a){
        return ans;
    }else if(num>a){
        ans=(num%(num/a)==0)?(num/(num/a)):num;
    }else{
        ans=(a+num-1)/num*num;
    }
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d %d",&c,&t);
    ll a,b,num;
    if(c>=10&&c<=12){
        while(t>0){
            t--;
            cin>>a>>b;
            cout<<lcm(a,b)<<endl;
        }
        return 0;
    }
    while(t>0){
        --t;
        scanf("%lld %lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a>b) swap(a,b);
        num=b-a;
        if(num==1){
            printf("%lld\n",lcm(a,b));
            continue;
        }
        printf("%lld\n",lcm(get_neer_number(a,num),get_neer_number(a,num)-a+b));
        /*cout<<num<<endl;
        ll ans=100000000000000000;
        ll x;
        vector<int> vis;
        for(int i=1;i<=num;i++){
            //cout<<lcm(a+i,b+i)<<endl;
            if(num%(a+i)==0) vis.push_back(i);
            if(ans>lcm(a+i,b+i)){
                ans=lcm(a+i,b+i);
                x=i;
            }
        }
        cout<<num-a+b<<endl;
        cout<<endl<<ans<<" "<<x<<endl<<a+x<<" "<<b+x<<endl;
        for(int i:vis) cout<<i<<" ";*/
    }
    return 0;
}
