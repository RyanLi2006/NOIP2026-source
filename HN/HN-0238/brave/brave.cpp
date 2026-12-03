
#include<bits/stdc++.h>
#define ll long long
#define N 1000005
using namespace std;
int c,t,l,r;
int mapn[N]={0},a[N]={0},x[N]={0};
int Find(int y,int n){
    cout<<"find";
    l=0,r=n-1;
    while(!(x[l]>=y&&x[l+1]<=y)){
        if(y>x[(r-l)/2])l=(r-l)/2;
        else if(y<x[(r-l)/2])r=(r-l)/2;
    }
    return 0;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,q,d1[2]={-1,1};
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];

        for(int level1=0;level1<q;level1++){
            int d=1;
            int b,y,ab;
            scanf("%d",&b);cout<<b;
            scanf("%d",&y);cout<<y;
            cin>>ab;cout<<ab;cout<<124567;
            //勇者的攻击力/坐标/挑战的时长cout<<124567;
            Find(y,n);

            for(int i=0;i<ab;i++){//计时器
                cout<<i;
                y+=d1[d&1];
                if(y==x[r]&& d&1){
                    if(a[r]>b)d++;
                    else if(a[r]!=0){
                        b+=a[r];
                        a[r]=0;
                        l++,r++;
                    }
                    else l++,r++;
                }
                else if(y==x[l]&& !d&1){
                    if(a[l]>b)d++;
                    else if(a[l]!=0){
                        b+=a[l];
                        a[l]=0;
                        l--,r--;
                    }
                    else l--,r--;
                }
            }
            cout<<b<<' ';
        }cout<<endl;
}return 0;
}
