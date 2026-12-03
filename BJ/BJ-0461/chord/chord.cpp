#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a,b,c,t,mult=1;

vector <ll> za,zb,yz;
bool isp(ll x){

    if(x==2 || x==3 )return true;
    if(x==1 || x%2==0)return false;
    for(ll i=3;i*i<=x;i++){
        if(x%i==0)return false;
    }
    return true;
}
void sc(){
    for(ll i=1;i<=2000;i++){
        if(isp(i)==true)yz.push_back(i);//cout<<i<<" ";
    }
    cout<<'\n';

}
void ma(ll a){
    ll i=0;
    while(a>1 && i<yz.size()){
        if(a%yz[i]==0){
            ll x=yz[i];
            za.push_back(x);
         //   cout<<"x: "<<x<<'\n';
            a/=x;
        }
        else{
            i++;
        }
    }
 //   cout<<a<<'\n';
}
void mb(ll b){
    ll i=0;
    while(b>1 && i<yz.size()){
        if(b%yz[i]==0){
            ll x=yz[i];
            zb.push_back(x);
          //  cout<<"x: "<<x<<'\n';
            b/=x;
        }
        else{
            i++;
        }
    }
   // cout<<b<<'\n';
}
queue <ll> same;
void compare(){
    ll flag=0;
    for(ll i=0;i<za.size();i++){
        for(ll j=0;j<zb.size();j++){
            if(za[i]==zb[j] && za[i] && zb[j]){
              //  cout<<za[i]<<"\n";
                same.push(za[i]);
                za[i]=0,zb[j]=0;
                continue;
            }
        }
    }
    while(!same.empty()){
        mult*=same.front();
        same.pop();
    }
    return ;
}

int main(){
    freopen("r","chord.in",stdin);
    freopen("w","chord.out",stdout);
    sc();
    cin>>c>>t;
    while(t--){
        cin>>a>>b;

        if(a==0 || b==0){
            ll res=abs(a-b);
            if(res%2==0)cout<<(a+1)*(b+1)<<'\n';
            else cout<<max(a,b)+1<<'\n';
            continue;
        }

        else if(abs(a-b)==1){
            cout<<a*b<<'\n';
            continue;
        }

        else if(a%b==0 || b%a==0){
            cout<<max(a,b)<<'\n';
            continue;
        }else if(isp(abs(a-b))){
            int maxi=max(a,b);
            for(int i=1;i<=100;i++){
                if((abs(a-b)*i>=maxi))cout<<abs(a-b)*i<<'\n';
            }
            continue;
        }

        ll res=abs(a-b);
        ma(a),mb(b);
        compare();
        ll ans=mult;
        for(ll i=0;i<za.size();i++){
            if(za[i])ans*=za[i];
        }
        for(ll i=0;i<zb.size();i++){
            if(zb[i])ans*=zb[i];
        }


        cout<<ans<<'\n';

    }
    return 0;
}
