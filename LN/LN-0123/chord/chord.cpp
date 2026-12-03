#include<bits/stdc++.h>
using namespace std;
const int mxn=1e8+5;
int IN;
int  c,t;
int a,b;
int aa,bb;
int ans,tip=1;
long long g[mxn];
priority_queue<int,vector<int>,greater<int>>q;
int main(){
   freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c;
    cin>>t;
    int wr=0;
    if(c==0){
        while(t--){
        cin>>a>>b;ans==a*b; IN=a*b;
        for(int i=0;i<IN;i++){
            if(b==1 )g[tip]=a;
            if(a==b) g[tip]=a;
            aa=a+i,bb=b+i;
            if(aa<bb){
                wr=aa,aa=bb,bb=wr;
            }
            if(aa%bb==0  and b!=1 and a!=b){
                g[tip]=aa;
                continue;
            }

            else if(aa-bb==1 and b!=1){
                g[tip]=a*b;
                continue;
            }
        }
        tip++;
    }
    for(int i=1;i<=tip-1;i++){
        cout<<g[i]<<endl;
    }
    }


    return 0;
}

