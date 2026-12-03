#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int na[55];
int hs(int fi,int y){
    return y-1-fi;
}
void js(string aa,string bb){
    memset(na,-1,sizeof na);
    for(int i=aa.size()-1;i>=0;i--){
        int a=aa[i]-'0';
        for(int j=bb.size()-1;j>=0;j--){
            int b=bb[j]-'0';
            int ans=a*b;
            //cout<<a<<"*"<<b<<"="<<ans<<" "<<hs(i,aa.size())+hs(j,bb.size())<<endl;
            if(na[hs(i,aa.size())+hs(j,bb.size())]==-1) na[hs(i,aa.size())+hs(j,bb.size())]=0;
            if(ans>=10){
                if(na[hs(i,aa.size())+hs(j,bb.size())+1]==-1) na[hs(i,aa.size())+hs(j,bb.size())+1]=0;
                na[hs(i,aa.size())+hs(j,bb.size())+1]+=ans/10;
            }
            na[hs(i,aa.size())+hs(j,bb.size())]+=ans%10;

        }
    }
    int l;
    for(int i=0;i<=55;i++){
        if(na[i]==-1){
            l=i-1;
            break;
        }
        if(na[i]>=10&&na[i+1]!=-1){
            na[i+1]+=(int)(na[i]/10);
            na[i]=(na[i]%10);
        }
        if(na[i]>=10&&na[i+1]==-1){
            na[i+1]=(int)(na[i]/10);
            na[i]=(na[i]%10);
        }
    }
    for(int i=l;i>=0;i--){
        cout<<na[i];
    }
    cout<<endl;
}
int lcm(int a,int b){
    if(a>=b) return (a/__gcd(a,b))*b;
    else return (b/__gcd(a,b))*a;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    string aa,bb;
    cin>>c>>t;
    while(t--){
        cin>>aa>>bb;
        int a=0,b=0;
        for(int i=0;i<aa.size();i++) a+=(int)(aa[i]-'0')*pow(10,aa.size()-i-1);
        for(int i=0;i<bb.size();i++) b+=(int)(bb[i]-'0')*pow(10,bb.size()-i-1);
        if(c>=10&&c<=12){
            js(aa,bb);
            continue;
        }
        if(abs(a-b)==1){
            js(aa,bb);
            continue;
        }
        if(abs(a-b)==0){
            cout<<a<<endl;
            continue;
        }
        int sum=abs(a-b);
        int x=abs(min(a,b)-sum);
        int ax=a+x,bx=b+x;
        cout<<lcm(ax,bx)<<endl;
    }
    return 0;
}
