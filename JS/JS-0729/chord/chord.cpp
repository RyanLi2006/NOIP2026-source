#include<bits/stdc++.h>
#define ll long long

using namespace std;
ll a,b;int c,t;
ll owo(ll a,ll b){//gcd
    if(b==0)return a;
    return owo(b,a%b);
}
void sola(){//15pts
    cin>>a>>b;
    ll res=a*b;
    if(a==b)res=a;
    cout<<res<<"\n";
   
}
void solc(){//15pts
    cin>>a>>b;
    if(a>b)swap(a,b);//a<b
    ll c=b-a;
    ll res=a*b;
    ll m=a%c,n=b%c;
    if(m==n){
        res=min(res,(a+c-m)/c*(b+c-m));
    }
    cout<<res<<"\n";
}

void sol(){
    cin>>a>>b;
    if(a>b)swap(a,b);//a<b
    ll c=b-a;ll d=owo(a,b);
    ll res=a/d*b;
    //int pos;
    //fj(c);
    a++,b++;
    while((ll)(a*b)<=res*c){//is c,not gcd(a,b)
    //^that is from:"(a*b/c)<=res",but i am so sad because it is RE!!!******
        d=owo(a,b);
        res=min(res,a/d*b);
        a++;b++;
    }
    cout<<res<<"\n";
    return ;
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //remember to update it!!!
    //          |
    //          v
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c>=10&&c<=12){
        while(t--)sola();
        return 0;
    }
    if(c>=16&&c<=18){
        while(t--)solc();
        return 0;
    }
    while(t--)sol();
    return 0;
}