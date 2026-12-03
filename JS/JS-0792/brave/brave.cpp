#include <bits/stdc++.h>
using namespace std;

int c,t,n,q;
long long a[500010],x[500010];
long long b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for (int i=1;i<=n;i++)
            cin >> x[i];
        for (int i=1;i<=n;i++)
            cin >> a[i];
        while(q--){
            bool go[5000010]={false};
            int ungo[500010]={0};
            cin >> b >> y >> r;
            int f=1;
            if(y>a[n]){
                cout << b << ' ';
                continue;
            }
            int mi=upper_bound(a+1,a+n+1,y)-a;
            while(r>=0){
                r-=abs(a[mi]-y);
                y=a[mi];
                if(f){
                    if(x[mi]<=b&&!go[mi]&&r>=0){
                        b+=x[mi];
                        go[mi]=true;
                    }
                    else if(x[mi]>b){
                        f=0;
                        mi-=2;
                        ungo[mi]++;
                        if(ungo[mi]>=2){
                            break;
                        }
                    }
                    mi++;
                }else{
                    if(x[mi]<=b&&!go[mi]&&r>=0){
                        b+=x[mi];
                        go[mi]=true;
                    }
                    else if(x[mi]>b){
                        f=1;
                        mi+=2;
                        ungo[mi]++;
                        if(ungo[mi]>=2){
                            break;
                        }
                    }
                    mi--;
                }
                if((f==1&&y>=a[n])||(f==0&&y<=a[1])){
                    break;
                }
                
            }
            cout << b << ' ';
        }
        cout << endl;
    }
    return 0;
}