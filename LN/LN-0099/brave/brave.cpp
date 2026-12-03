#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+5;
const int INF = 0x3f3f3f3f3f3f3f3f;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n, q;
        cin >> n >> q;
        int a[n],x[n];
        for(int i=0;i<n;i++)cin>>a[i];
        for(int i=0;i<n;i++)cin>>x[i];
        while (q--){
            int b,y,r;
            cin >> b >> y >> r;
            int op=1,cnt=0,b1=INF,b2=INF;
            int k=n;
            for(int i=0;i<n;i++){
                if(y<x[i]){
                    k=i;
                    break;
                }
            }
            if(k==n){
                cout<<b<< ' ';
                continue;
            }
            if(r>x[k]-y){
                r-=x[k]-y;
            }
            else if (r==x[k]-y){
                if(b>=a[k]){
                    b+=a[k];
                }
                cout<<b << " ";
                continue;
            }
            else {
                cout << b << ' ';
                continue;
            }
            while (r>=0){
                if (op==1){
                    if(b>=a[k]){
                        b+=a[k];
                        a[k]=0;
                    }
                    else {
                        op=-1;
                        cnt++;
                        if(b1==INF)b1=b;
                        else b2=b;
                        if (cnt==2){
                            if (b1==b2){
                                cout << b1 << " ";
                                break;
                            }
                            else {
                                b1=b2;
                                b2=INF;
                                cnt=1;
                            }
                        }
                    }
                    if (op==1){
                        if (r>=x[k+1]-x[k]){
                            r-=x[k+1]-x[k];
                            k++;
                            if(k>n-1){
                                cout << b << ' ';
                                break;
                            }
                        }
                        else {
                            cout << b << " ";
                            break;
                        }
                    }

                }
                if (op==-1){
                    if(b>=a[k]){
                        b+=a[k];
                        a[k]=0;
                    }
                    else {
                        op =1;
                        cnt++;
                        if (b1==INF)b1=b;
                        else b2=b;
                        if (cnt==2){
                            if(b1==b2){
                                cout << b << " ";
                                break;
                            }
                            else {
                                b1=b2;
                                b2=INF;
                                cnt=1;
                            }
                        }

                    }
                    if (op==-1){
                            if(r>=x[k]-x[k-1]){
                                r-=x[k]-x[k-1];
                                k--;
                                if(k<0){
                                    cout << b << " ";
                                    break;
                                }
                            }
                            else {
                                cout << b << " ";
                                break;
                            }
                        }
                }
            }
        }
        cout << '\n';
    }
    return 0;
}
