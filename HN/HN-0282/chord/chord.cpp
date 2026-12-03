#include <bits/stdc++.h>
using namespace std;
int c,t,a,b,x==0;
void gbs(int n,m){
    int o=n,p=m;
    while(n==m){
      n+=o;
      m+=p;
    }
    return n;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
cin>>c>>t;
while(t>0){
    cin>>a>>b;
    int y=gbs(a,b);
    for(int i=1;i<99999;i++){
        x++;
    if(gbs(a+x,b+x)<y){
        y=gbs(a+x,b+x);
    }
    }
    cout<<y;
    t--;
}
}