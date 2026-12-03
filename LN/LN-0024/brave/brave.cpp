#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N],s[N];
void solve1(){
    cin >> n >> q;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    for(int i=1;i<=n;i++){
        cin >> x[i];
    }
    for(int i=1;i<=q;i++){
        int b,y,r;
        cin >> b >> y >> r;
        int rt=lower_bound(x+1,x+n+1,y)-x;
        int lf=rt-1,p=y;int g=rt;bool dir=1,flag=0;
        if(g>n){
            cout << b << " ";
            continue;
        }
        while(abs(x[g]-p)<=r){
            r-=abs(x[g]-p);
            p=x[g];
            if(b>=a[g]){
                b+=a[g];
                if(dir){
                    rt++;
                    g=rt;
                    if(g>n){
                        cout << b << " ";
                        flag=1;
                        break;
                    }
                }
                else{
                    lf--;
                    g=lf;
                    if(g<=0){
                        cout << b << " ";
                        flag=1;
                        break;
                    }
                }
            }
            else{
                if(dir){
                    dir=0;
                    g=lf;
                    if(g<=0){
                        cout << b << " ";
                        flag=1;
                        break;
                    }
                }
                else{
                    dir=1;
                    g=rt;
                    if(g>n){
                        cout << b << " ";
                        flag=1;
                        break;
                    }
                }
            }
        }
        if(flag) continue;
        cout << b << " ";
    }
    cout << "\n";
}
void solve2(){
    cin >> n >> q;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    for(int i=1;i<=n;i++){
        cin >> x[i];
    }
    for(int i=1;i<=q;i++){
        int b,y,r;
        cin >> b >> y >> r;
        int p=y;
        for(int i=1;i<=n;i++){
            r-=x[i]-p;
            p=x[i];
            if(r<0) break;
            if(b>=a[i]){
                b+=a[i];
            }
            else break;
        }
        cout << b << " ";
    }
    cout << "\n";
}
void solve3(){
    cin >> n >> q;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    for(int i=1;i<=n;i++){
        cin >> x[i];
    }
    for(int i=1;i<=n;i++){
        s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=q;i++){
        int b,y,r;
        cin >> b >> y >> r;
        int rt=lower_bound(x+1,x+n+1,y)-x;
        int lf=rt-1,p=y;int g=rt;bool dir=1,flag=0,flagl=0,flagr=0;
        if(g>n){
            cout << b << " ";
            continue;
        }
        while(b<30){
            r-=abs(x[g]-p);
            if(r<0){
                cout << b << " ";
                flag=1;
                break;
            }
            p=x[g];
            if(b>=a[g]){
                b+=a[g];
                flagl=flagr=0;
                if(dir){
                    rt++;
                    g=rt;
                    if(g>n){
                        cout << b << " ";
                        flag=1;
                        break;
                    }
                }
                else{
                    lf--;
                    g=lf;
                    if(g<=0){
                        cout << b << " ";
                        flag=1;
                        break;
                    }
                }
            }
            else{
                if(dir){
                    dir=0;
                    g=lf;
                    flagr=1;
                    if(g<=0||(flagl&&flagr)){
                        cout << b << " ";
                        flag=1;
                        break;
                    }
                }
                else{
                    dir=1;
                    g=rt;
                    flagl=1;
                    if(g>n||(flagl&&flagr)){
                        cout << b << " ";
                        flag=1;
                        break;
                    }
                }
            }
        }
        if(flag) continue;
        if(dir){
            int mx=p+r;
            int no=upper_bound(x+1,x+n+1,mx)-x;
            b+=(s[no-1]-s[g-1]);
        }
        else{
            int mn=p-r;
            int lim=lower_bound(x+1,x+n+1,mn)-x;
            b+=(s[g]-s[lim-1]);
        }
        cout << b << " ";
    }
    cout << "\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin >> c >> T;
    while(T--){
        if(c<=2||(4<=c&&c<=6)){
            solve1();
        }
        if(15<=c&&c<=17){
            solve2();
        }
        if(c==3||(10<=c&&c<=12)){
            solve3();
        }
    }
    return 0;
}