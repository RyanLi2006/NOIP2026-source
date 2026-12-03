#include <bits/stdc++.h>
using namespace std;
const int mxn=1e4+5;
typedef unsigned long long ull;
bool vis[mxn];
int C,T;
int n;
ull a,b,c;
ull ans;
vector<ull>V;

ull gcd(ull x,ull y){
    if(!(x%y)) return y;
    else return gcd(y,x%y);
}

ull lcm(ull x,ull y){
    ull p=gcd(x,y);
    return x/p*y;
}

/*
void dfs(int x){
    if(x==n){
        ull sum=1;
        for(int i=0;i<n;i++){
            if(vis[i]){
                sum*=V[i];
            }
        }
        ans=min(ans,lcm(a+sum,b+sum));
    }
    else{
        vis[x]=0;
        dfs(x+1);
        vis[x]=1;
        dfs(x+1);
    }
}
*/

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C>>T;
    while(T--){
        V.clear();
        cin>>a>>b;
        if(a>b) swap(a,b);
        c=b-a;
        //cout<<c<<" ";
        if(c==0){
            cout<<a<<"\n";
            continue;
        }
        ans=lcm(a,b);
        /*
        if(c==1){
            cout<<ans<<"\n";
            continue;
        }
        */
        //cout<<c<<" ";
        /*
        if(c<a){
            c=a+c-1;
        }
        cout<<c<<"\n";
        for(ull i=2;i*i<=c;i++){
            while(!(c%i)){
                V.push_back(i);
                c/=i;
            }
        }
        if(c!=1) V.push_back(c);
        n=V.size();
        
        for(int i=0;i<n;i++){
            cout<<V[i]<<" ";
        }
        cout<<"\n";
        */
        for(ull i=1;i<=c;i++){
            ans=min(ans,lcm(a+i,b+i));
        }
        
        //dfs(0);
        /*
        if(c>=a){
            //cout<<lcm(a,b)<<" "<<lcm(c,b+c-a)<<" ";
            a_=c,b_=b+c-a;
            ans=min(ans,lcm(a_,b_));
            for(ull i=2;i*i<=a_ && c/i>=a;i++){
                while((!(c%i)) && (c/i >= a)){
                    c/=i;
                    a_=c,b_=b+c-a;
                    ans=min(ans,lcm(a_,b_));
                }
            }
            //cout<<min(lcm(a,b),lcm(c,b+c-a))<<"\n";
        }
        else{
            //cout<<lcm(a,b)<<" "<<lcm(a+c-1,b+c-1)<<" \n";
            a_=a+c-1,b_=b+c-1;
            ans=min(ans,lcm(a_,b_));
            for(ull i=2;i*i<=a_ && (a+c/i-1)>=a;i++){
                while((!(c%i)) && ((a+c/i-1)>=a)){
                    c/=i;
                    a_=a+c-1,b_=b+c-1;
                    ans=min(ans,lcm(a_,b_));
                }
            }
            //cout<<min(lcm(a,b),lcm(a+c-1,b+c-1))<<"\n";
        }
        */
        cout<<ans<<"\n";
        //cout<<"\n";
    }
    return 0;
}