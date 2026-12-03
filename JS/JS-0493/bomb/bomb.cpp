#include<bits/stdc++.h>

using namespace std;
const int N=5e5+5;
int a[N],x[N],aa[N];
struct Node{
    int cnt,f;
};
Node t[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>aa[i];
        for(int i=1;i<=n;i++){
            cin>>x[i];
            t[i].cnt=t[i].f=0;
        }
        while(q--){
            for(int i=1;i<=n;i++)a[i]=aa[i];
            int wz;
            long long b,y,r,mm=9,mmm=1;
            bool d=1;
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++){
                t[i].cnt=t[i].f=0;
                if(x[i]>y){
                    mmm=0;
                    if(r<(x[i]-y)){
                        cout<<b<<" ";
                        mm=0;
                        break;
                    }else{
                        r-=(x[i]-y);
                        wz=i;
                        if(b>=a[i]){
                            b+=a[i];
                            a[i]=0;
                            d=1;
                        }else{
                            d=0;
                            t[i].cnt=1;
                            t[i].f=b;
                        }
                        if(i==1&&d==0){
                            cout<<b<<" ";
                            mm=0;
                            break;
                        }
                        if(i==n&&d==1){
                            cout<<b<<" ";
                            mm=0;
                            break;
                        }
                    }
                    break;
                }
            }

            if(mm==0)continue;
            if(mmm==1){
                cout<<b<<" ";
                continue;
            }
            //yishangchushihua
            while(r>=0){
                if(d==1){
                    if(r<(x[wz+1]-x[wz])){
                        cout<<b<<" ";
                        break;
                    }
                    else{
                        r-=(x[wz+1]-x[wz]);
                        wz++;
                        if(b>=a[wz]){
                            b+=a[wz];
                            a[wz]=0;
                            d=1;
                        }else{
                            d=0;
                            t[wz].cnt++;
                            if(t[wz].f==b&&t[wz].cnt>1){
                                cout<<b<<" ";
                                break;
                            }
                            else{
                                t[wz].f=b;
                            }
                        }
                        if(wz==1&&d==0){
                            cout<<b<<" ";
                            break;
                        }
                        if(wz==n&&d==1){
                            cout<<b<<" ";
                            break;
                        }
                    }
                }else{
                    if(r<(x[wz]-x[wz-1])){
                        cout<<b<<" ";
                        break;
                    }
                    else{
                        r-=(x[wz]-x[wz-1]);
                        wz--;
                        if(b>=a[wz]){
                            b+=a[wz];
                            a[wz]=0;
                            d=0;
                        }else{
                            d=1;
                            t[wz].cnt++;
                            if(t[wz].f==b&&t[wz].cnt>1){
                                cout<<b<<" ";
                                break;
                            }
                            else{
                                t[wz].f=b;
                            }
                        }
                        if(wz==1&&d==0){
                            cout<<b<<" ";
                            break;
                        }
                        if(wz==n&&d==1){
                            cout<<b<<" ";
                            break;
                        }
                    }

                }
            }
        }
        cout<<endl;
    }
        int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>aa[i];
        for(int i=1;i<=n;i++){
            cin>>x[i];
            t[i].cnt=t[i].f=0;
        }
        while(q--){
            for(int i=1;i<=n;i++)a[i]=aa[i];
            int wz;
            long long b,y,r,mm=9,mmm=1;
            bool d=1;
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++){
                t[i].cnt=t[i].f=0;
                if(x[i]>y){
                    mmm=0;
                    if(r<(x[i]-y)){
                        cout<<b<<" ";
                        mm=0;
                        break;
                    }else{
                        r-=(x[i]-y);
                        wz=i;
                        if(b>=a[i]){
                            b+=a[i];
                            a[i]=0;
                            d=1;
                        }else{
                            d=0;
                            t[i].cnt=1;
                            t[i].f=b;
                        }
                        if(i==1&&d==0){
                            cout<<b<<" ";
                            mm=0;
                            break;
                        }
                        if(i==n&&d==1){
                            cout<<b<<" ";
                            mm=0;
                            break;
                        }
                    }
                    break;
                }
            }

            if(mm==0)continue;
            if(mmm==1){
                cout<<b<<" ";
                continue;
            }
            //yishangchushihua
            while(r>=0){
                if(d==1){
                    if(r<(x[wz+1]-x[wz])){
                        cout<<b<<" ";
                        break;
                    }
                    else{
                        r-=(x[wz+1]-x[wz]);
                        wz++;
                        if(b>=a[wz]){
                            b+=a[wz];
                            a[wz]=0;
                            d=1;
                        }else{
                            d=0;
                            t[wz].cnt++;
                            if(t[wz].f==b&&t[wz].cnt>1){
                                cout<<b<<" ";
                                break;
                            }
                            else{
                                t[wz].f=b;
                            }
                        }
                        if(wz==1&&d==0){
                            cout<<b<<" ";
                            break;
                        }
                        if(wz==n&&d==1){
                            cout<<b<<" ";
                            break;
                        }
                    }
                }else{
                    if(r<(x[wz]-x[wz-1])){
                        cout<<b<<" ";
                        break;
                    }
                    else{
                        r-=(x[wz]-x[wz-1]);
                        wz--;
                        if(b>=a[wz]){
                            b+=a[wz];
                            a[wz]=0;
                            d=0;
                        }else{
                            d=1;
                            t[wz].cnt++;
                            if(t[wz].f==b&&t[wz].cnt>1){
                                cout<<b<<" ";
                                break;
                            }
                            else{
                                t[wz].f=b;
                            }
                        }
                        if(wz==1&&d==0){
                            cout<<b<<" ";
                            break;
                        }
                        if(wz==n&&d==1){
                            cout<<b<<" ";
                            break;
                        }
                    }

                }
            }
        }
        cout<<endl;
    }
    return 0;
}
