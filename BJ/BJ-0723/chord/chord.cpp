//big#Surprise@26
#include <bits/stdc++.h>
using namespace std;
#define int long long
vector <int> v;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t,c; cin >> c >> t;

    while (t--){
        int a,b; cin >>a >> b;
        if (a > b) swap(a,b);
        int p = b-a,p1 = p;
        if (p == 0){
            cout << a <<"\n";
            continue;
        }
        v.clear();
        for (int i = 2; i * i <= p1; i++){
            while (p1 % i == 0){
                v.push_back(i);
                p1/=i;
            }
        }
        if (p1 != 1) v.push_back(p1);
        int ans = a*b;

        for (int i =0; i < v.size(); i++){
            //cout << v[i] << " ";
            double h = p/v[i];int na = ceil(a/h),nb = na+v[i];
            double dv = v[i];
            int cnta = ceil(na/dv),cntb=cnta+1;
            ans = min({ans,(int)(h*cnta*cntb*v[i]),(int)(h*na*nb)});
        }
        cout <<ans << "\n";
    }
    return 0;
}
//s(set).erase
/*  if (c < 10 && c != 0){
        while (t--){
            int a,b; cin >>a >> b;
            if (a > b) swap(a,b);
            int cnt = a*b;
            for (int i = 1; i <= a*b; i++){
                int na = a+i,nb = b+i;
                cnt = min(cnt,na);
            }
            cout << cnt << "\n";
        }
        return 0;
    }
    if (c >=10 && c <= 12){
        while (t--){
            int a,b; cin >>a >> b;
            if (a > b) swap(a,b);
            cout << a*b <<"\n";
        }
        return 0;
    }
    if (c >= 16 && c <= 18){//ch=p
        while (t--){
            int a,b; cin >>a >> b;
            if (a > b) swap(a,b);
            int ans = a*b;
            double p = b-a;
            int cnta = ceil(a/p),cntb=cnta+1;
            ans = min(ans,(int)(cnta*cntb*p) );
            cout <<ans;
        }
    }
*/
