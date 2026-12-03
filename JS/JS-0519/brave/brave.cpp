#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    int n,q;
    long long attack,x;
    long long b,y,r;
    ull ans;
    for(int i=0;i<t;i++){
        cin >> n >> q;
        long long a[n+2];long long monsters[n+2];
        for(int j=1;j<=n;j++){
            cin >> attack;
            a[j] = attack;
        }
        for(int j=1;j<=n;j++){
            cin >> x;
            monsters[i] = x;
        }
        for(int j=0;j<q;j++){
            cin >> b >> y >> r;
            bool statement = true;ans = b;
            long long m[n+2];
            for(int k=1;k<=n;k++){
                m[k] = monsters[k];
            }
            int num;
            for(int k=1;k<=n;k++){
                if(m[k]>y){
                    num = k;
                    break;
                }
            }
            long long p = m[num];
            r-=(p-y);
            if(a[num]<=ans){
                ans+=a[num];
                m[num] = -1;
            }
            else{
                if(statement = true) statement = false;
                if(statement = false) statement = true;
            }
            while(r>=0){
                if(num==1&&statement==false)break;
                if(num==n&&statement==true)break;
                if(statement){
                    for(int k=num;k<=n;k++){
                        if(m[k]!=-1){
                            p = m[k];
                            if(r<(p-m[num])){
                                r = -1;
                                break;
                            }
                            r-=(p-m[num]);
                            num = k;
                            if(a[num]<=ans){
                                ans+=a[num];
                                m[num] = -1;
                            }
                            else{
                                if(statement = true) statement = false;
                                if(statement = false) statement = true;
                            }
                            break;
                        }
                    }
                }
                else{
                    for(int k=num;k>0;k--){
                         if(m[k]!=-1){
                            p = m[k];
                            if(r<(y-m[num])){
                                r = -1;
                                break;
                            }
                            r-=(m[num]-p);
                            num = k;
                            if(a[num]<=ans){
                                ans+=a[num];
                                m[num] = -1;
                            }
                            else{
                                if(statement = true) statement = false;
                                if(statement = false) statement = true;
                            }
                            break;
                        }
                    }
                }
            }
            cout << ans << " ";
        }
        cout << endl;
    }
    return 0;
}
