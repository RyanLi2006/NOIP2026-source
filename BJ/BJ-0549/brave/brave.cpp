#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t,n,q;
int val[500005],p[500005],sum[500005],pre[500005],suf[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
//    int cnt = 0;
    while(t--){
        cin >> n >> q;
        for(int i=1;i<=n;i++){
            cin >> val[i];
            sum[i] = sum[i-1]+val[i];
        }
//        cnt++;
        suf[n] = val[n];
        pre[1] = val[1];
        for(int i=2;i<=n;i++){
            pre[i] = max(pre[i-1],val[i]);
        }
        for(int i=n-1;i>=1;i--){
            suf[i] = max(suf[i+1],val[i]);
        }
        for(int i=1;i<=n;i++){
            cin >> p[i];
        }
        while(q--){
            int s,y,r;
            cin >> s >> y >> r;
            int i = n+1,j = 0,d = 1;
            int l = 1,R = n;
            while(l<=R){
                int mid = (l+R)/2;
                if(p[mid]>=y){
                    i = mid;
                    R = mid-1;
                }
                else{
                    l = mid+1;
                }
            }
            j = i-1;
            bool flag = 1;
            while(1){
//                cout << s << " " << y << " " << r << endl;
                if(d==1){
                    if(i>n){
                        break;
                    }
                    if(p[i]-y>r){
                        break;
                    }
                    if(suf[i]<=s){
//                        cout << "LJ";
//                        cout << b[i] << " " << suf[b[i]] << " " << s << endl;
//                        cout << i << " " << b[i] << " " << s << " " << y << " " << r << " " << suf[b[i]] << endl;
                        int l = i,R = n,x = -1;
                        while(l<=R){
                            int mid = (l+R)/2;
                            if(p[mid]-y<=r){
                                x = mid;
                                l = mid+1;
                            }
                            else{
                                R = mid-1;
                            }
                        }
//                        cout << x << " " << b[x] << " " << y << " " << p[b[x]] << endl;
                        s+=sum[x]-sum[i-1];
                        break;
                    }
                    if(val[i]<=s){
                        r-=p[i]-y;
                        y = p[i];
                        s+=val[i];
                        i++;
                        flag = 1;
                    }
                    else{
                        if(!flag){
                            break;
                        }
                        flag = 0;
                        d = -1;
                        r-=p[i]-y;
                        y = p[i];
                    }
                }
                else{
                    if(j<1){
                        break;
                    }
                    if(y-p[j]>r){
                        break;
                    }
                    if(pre[j]<=s){
                        int l = 1,R = j,x = -1;
                        while(l<=R){
                            int mid = (l+R)/2;
                            if(y-p[mid]<=r){
                                x = mid;
                                R = mid-1;
                            }
                            else{
                                l = mid+1;
                            }
                        }
                        s+=sum[j]-sum[x-1];
                        break;
                    }
                    if(val[j]<=s){
                        s+=val[j];
                        r-=y-p[j];
                        y = p[j];
                        j--;
                        flag = 1;
                    }
                    else{
                        if(!flag){
                            break;
                        }
                        flag = 0;
                        d = 1;
                        r-=y-p[j];
                        y = p[j];
                    }
                }
            }
            cout << s << " ";
        }
//        if(cnt==25615){
//            cout << endl << cnt << endl;
//            cout << n << " " << q << endl;
//            for(int i=1;i<=n;i++){
//                cout << val[i] << " ";
//            }
//            cout << endl;
//            cout.flush();
//        }
        cout << endl;
    }
    return 0;
}
