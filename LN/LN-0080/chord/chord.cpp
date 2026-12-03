

#include<bits/stdc++.h>
#define int long long
using namespace std;
int solveda(int diff,int a){
    long long res=2e18;
    for(int i=1;i*i<=diff;i++){
        if(diff%i!=0) continue;
        int j=diff/i;
        if(i<a&&j<a){
            continue;
        }
        long long cur=0;
        if(i>=a&&j>=a){
            cur=min((i+1)*j,(j+1)*(i));
        }
        else{
            int minn=min(i,j);
            int maxx=max(i,j);
            cur=(maxx*(minn+1));
        }
        res=min(res,cur);
    }
    return res;
}
int zuixiao(int bei,int a){
    if(bei>=a){
        return 1;
    }
    if(a%bei==0){
        return a/bei;
    }
    return a/bei+1;
}
int solvexiao(int diff,int a){
    long long res=2e18;
    for(int i=1;i*i<=diff;i++){
        if(diff%i!=0) continue;
        int j=diff/i;
        int xiao1=zuixiao(i,a);
        int cur1=(xiao1+j)*xiao1*i;
        res=min(res,cur1);
        xiao1=zuixiao(j,a);
        cur1=(xiao1+i)*xiao1*j;
        res=min(res,cur1);
    }
    return res;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b){
            swap(a,b);
        }
        int diff=b-a;
        if(diff>a){
            int k=solveda(diff,a);
            cout<<k<<endl;
            continue;
        }
        else{
            int k=solvexiao(diff,a);
            cout<<k<<endl;
            continue;
        }
    }
}

