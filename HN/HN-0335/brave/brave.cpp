#include<bits/stdc++.h>
using namespace std;

struct j{
    int b[10000000002];
    int y[10000000002];
    longlong r[10000000000000002];
};
int n,q[1000002];
int a[10000000002];
int x[10000000002];
int main(){
freopen("brave.in","w",stdin);
freopen("brave.out","r",stdout);
int c,t;
cin>>c>>>t;
for(int i=1;i<=t;i++){
cin>>n>>q;
cin>>a[i];
cin>>x[i];
cin>>q[j].b>>q[j].y>>q[j].r;
}
for(int i=1;i<=q;i++){
if(b[j]>=a[j]){
    q++;
    q[j].y=q[j].y+1;
    q[j].r=q[j].r+1;

}else{
    q++;
    q[j].y=q[j].y-1;
    q[j].r=q[j].r+1;}

}
cout<<q[i]<<b[j];
return 0;
}
