#include<bits/stdc++.h>
using namespace std;

int c,t;
int a[600020];
int x[600020];
int d[600020];
long long r,b;
int y;
int n,q;

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        for(int i=1;i<=n;i++){
            cin >> x[i];
        }
        while(q--){
            cin >> b >> y >> r;
            bool face=1;
            int cnt=0,now=0;
            unordered_map<int,bool> noway={};
            stack<int> s1,s2;
            now=upper_bound(x+1,x+n+1,y)-x;
            for(int i=n;i>=now;i--){
                s2.push(i);
            }
            for(int i=1;i<=now-1;i++){
                s1.push(i);
            }
            while(1){
                if(face){
                    if(s2.empty()) break;
                    now=s2.top();
                    s2.pop();
                    r-=abs(y-x[now]);
                    if(r<0) break;
                    y=x[now];
                    if(b<a[now]){
                        s2.push(now);
                        face=0;
                        if(!noway[now])
                            noway[now]=1;
                        else{
                            r=0;
                            break;
                        }
                    }
                    else{
                        b+=a[now];
                    }
                    //cout << r << '*';
                }
                else{
                    if(s1.empty()) break;
                    now=s1.top();
                    s1.pop();
                    r-=abs(y-x[now]);
                    if(r<0) break;
                    y=x[now];
                    if(b<a[now]){
                        s1.push(now);
                        face=1;
                        if(!noway[now])
                            noway[now]=1;
                        else{
                            r=0;
                            break;
                        }
                    }
                    else{
                        b+=a[now];
                    }
                    //cout << r << '&';
                }
                if(r<=0 or (s1.empty() and face==0) or (s2.empty() and face==1)) break;
            }
            cout << b << ' ';
            //cout << '\n';
        }
        cout << '\n';
    }
}
