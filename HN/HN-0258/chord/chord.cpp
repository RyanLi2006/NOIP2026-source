#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,d,nd;
long long ys,sm,bg,ys2; //Yep what to do is let one --> a * d , the other one --> (a+1) * d;
long long ans1,ans2,fans;
long long find(long long se,long long bc){
    if(se <= 1) se = 2;
    for(long long ts = se;ts < bc;ts++){
        if(bc % ts == 0) return ts;

    }
    return bc;
}
long long gbs(long long f,long long s){
    for(int i = 2;i <= f && i <= s;i++){
        if(f % i == 0 && s % i == 0){
            return i*gbs(f/i,s/i);
        }

    }
    return f*s;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);


    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> c >> t;
    for(int i = 1;i <= t;i++){
        cin >> a >> b;
        sm = min(a,b);
        bg = max(a,b);
        d = bg - sm;
        if (bg % sm == 0){
            cout << bg << "\n";
        }else if(d == 1){
            cout << a*b << "\n";
        }else if (sm <= d){
            if(d <= 900000000){
            nd = find(sm,d);

            ys = sm/nd;
            if(sm % nd == 0){
                cout << ys*nd+d << "\n";
            }else{
                cout << (ys+1)*nd+d << "\n";
            }
            }else{
            if(sm % d == 0){
                cout << ys*d+d << "\n";
            }else{
                cout << (ys+1)*d+d << "\n";
            }
            }
        }else if(sm > d){
            //nd = find(sm % d,d);
            //ys = sm/nd;
            ys2 = sm/d;

            if(sm % nd == 0){
                //ans1 = gbs(ys*nd+d,ys*nd);
                ans2 = gbs((ys2+1)*d,ys2*d);
                //fans = min(ans1,ans2);
                cout << ans2 << "\n";
            }else{
                //ans1 = gbs((ys+1)*nd+d,(ys+1)*nd);
                ans2 = gbs((ys2+2)*d,(ys2+1)*d);
                //fans = min(ans1,ans2);
                cout << ans2 << "\n";
            }
        }
    }
    return 0;

}
