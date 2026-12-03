#include<bits/stdc++.h>
using namespace std;
set<long long>st;
map<long long,int>mp;
long long C,aa[1000001],bb[1000001],t,cnt;
void dlg(long long x,int u){
    if(u>cnt){
        st.insert(x);
        //cout<<':'<<x<<'\n';
        return;
    }
    long long p=x;
    for(int i=0;i<=bb[u];i++){
        dlg(p,u+1);
        p=p*aa[u];
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>C>>t;
    while(t--){
        st.clear();mp.clear();
        long long a,b,i=2;
        cin>>a>>b;
        long long c=max(a,b)-min(a,b);
        if(c==0){
            cout<<a<<'\n';
            continue;
        }
        if(c<min(a,b)){
            long long l=max(a,b)/c;
            cout<<min(a*b/__gcd(a,b),(l+1)*(min(a,b)+(l+1)*c-max(a,b)))<<'\n';
            continue;
        }
        //cout<<a<<' '<<b<<' '<<c<<endl;
        long long d=c;
        while(d!=1){
            //cout<<i<<'\n';
            while(d%i==0){
                d/=i;
                mp[i]++;
            }
            if(i*i>c)break;
            i++;
        }
        if(d!=1){
            mp[d]++;
            d=1;
        }
        cnt=0;
        //cout<<mp.size()<<endl;
        for(auto i:mp){
            aa[++cnt]=i.first;
            bb[cnt]=i.second;
            //cout<<aa[cnt]<<','<<bb[cnt]<<endl;
        }
        dlg(1,1);
        //cout<<*lower_bound(st.begin(),st.end(),c)<<endl;
        long long ans=*lower_bound(st.begin(),st.end(),min(a,b))+c;
        cout<<ans<<'\n';
    }
    return 0;
}
