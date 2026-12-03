#include<bits/stdc++.h>
using namespace std;
struct aa{
    long long B[1001]={0};
    int id=0;
};
int main(){
   freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;

    while(t--)
    {
    int n,q;
    cin>>n>>q;
    aa s[1001];
    int a[10001];
    for(int i=1;i<=n;i++)cin>>a[i];  //gongji
    int w;
    for(int i=1;i<=n;i++){//zuobiao
       cin>>w;
        s[w].id=a[i];
        }

    while(q--){
        int b,y,r,flag=1;
        cin>>y>>b>>r;
        for(;r>0;r--){
            b+=flag;
            if(y>=s[b].id&&s[b].B[q]==0){
                    cout<<y<<" "<<s[b].id<<" "<<b<<endl;
                    y+=s[b].id;
                    s[b].B[q]==1;
            }
            if(y<s[b].id&&s[b].B[q]==0){
                flag=-1*flag;
            }
    }
        cout<<y;
    }
    }
    return 0;
}
