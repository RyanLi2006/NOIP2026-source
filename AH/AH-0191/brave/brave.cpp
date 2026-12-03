#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+55;
int m_di[N],m_da[N],m_da1[N],T,gm;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>gm>>T;
    while(T--){
        int n,q,lx;
        cin>>n>>q;
        for(int i = 1;i<=n;i++)cin>>m_da1[i];
        for(int i = 1;i<=n;i++)cin>>m_di[i];
        while(q){
            for(int i = 1;i<=n;i++)m_da[i]=m_da1[i];
            int b=0,y=0,r=0,start=0,time[N];
            cin>>b>>y>>r;
            memset(time,0,sizeof time);
            for(start = 1;start<=n;start++)if(y<m_di[start])break;
            int w = 1,p=y,tb=start-1;
//            cout<<start<<' ';
            while(start>=0&&start<=n){
//                    cout<<start<<' ';
//                    cout<<m_di[start]<<' '<<r<<' ';
                if(abs(m_di[start]-p)<=r){
//                    cout<<"infir"<<' ';
                    time[start]++;
                    if(time[start]>=n){break;}
                    r-=abs(m_di[start]-p);
                    p=m_di[start];
//                    cout<<"in"<<' ';
                    if(b>=m_da[start])b+=m_da[start],m_da[start]=0,start+=w;
                    if(b<m_da[start]){
                        w=-w;
                        swap(start,tb);
                    }
                }
                else break;
            }
            cout<<b<<endl;
            q--;
        }

    }
    return 0;
}
