#include<bits/stdc++.h>
using namespace std;
using ll=long long;

ifstream fin("chord.in");
ofstream fout("chord.out");

bool divider_test[(ll)1e9+1];//true stand for heshu
set<ll>dividers;
ll divider_idx=2;

void clean(ll divider,ll upbound){
    ll mp=(divider_idx/divider)+1;
    while(divider*mp<upbound){
        divider_test[divider*mp]=true;
        mp++;
    }
}

void calc(ll upbound){
    for(const auto&i:dividers){
        clean(i,upbound);
    }
    while(divider_idx<upbound){
        if(divider_test[divider_idx]==false){
            dividers.insert(divider_idx);
            clean(divider_idx,upbound);
        }
        divider_idx++;
    }
}

ll solve(){
    ll a,b;
    fin>>a>>b;
    if (a>b)swap(a,b);
    if(b%a==0)return b;
    ll diff=b-a;
    if(diff%a==0)return b;
    ll upbound=a*b/__gcd(a,b);
    if(a%diff==0)return upbound;
    //step2
    calc(b);
    if(dividers.find(diff)!=dividers.end()){
        ll k=(a/diff)+1;
        return k*(k+1)*diff;
    }else if(a<diff){
        ll x=0;
        while(a+x<diff){
            if(diff%(a+x)==0)return b+x;
            x++;
        }
        return b+x;
    }else return upbound;
}

int main(){
    ll c,t;
    fin>>c>>t;
    while(t--)fout<<solve()<<"\n";
}
