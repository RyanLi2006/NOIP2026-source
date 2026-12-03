#include<bits/stdc++.h>
#define int long long
using namespace std;
const int NA=5e5+5;
int a[NA],x[NA],c[NA];
int n,q;
void spsv(){
    for(int i=1;i<=n;i++){
        c[i]=max(c[i-1],a[i]-a[i-1]);
        a[i]+=a[i-1];
    }
    while(q--){
        int b,y,t;
        cin>>b>>y>>t;
        int l=0,r=n;
        while(l<r){
            int mid=(l+r+1)>>1;
            if(x[mid]-y<=t&&b>=c[mid]) l=mid;
            else r=mid-1;
        }
        cout<<b+a[l];
        if(q!=0) cout<<" ";
        else cout<<"\n";
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        if(15<=c&&c<=17){
            spsv();
            continue;
        }
        while(q--){
            int b,y,t;
            cin>>b>>y>>t;
            int l=lower_bound(x+1,x+n+1,y)-x-1;
            int r=l+1;
            bool f=0;
            while((1<=l||r<=n)&&t>=0){
                if(f==0){
                    if(r>n) break;
                    t-=abs(y-x[r]);
                    y=x[r];
                    if(t<0) break;
                    if(a[r]<=b){
                        b+=a[r];
                        r++;
                    }
                    else{
                        if(a[l]>b) break;
                        if(l>=1) f=1;
                        else break;
                    }
                }
                else{
                    if(l<1) break;
                    t-=abs(y-x[l]);
                    y=x[l];
                    if(t<0) break;
                    if(a[l]<=b){
                        b+=a[l];
                        l--;
                    }
                    else{
                        if(a[r]>b) break;
                        if(r<=n)f=0;
                        else break;
                    }
                }
            }
            cout<<b;
            if(q!=0) cout<<" ";
            else cout<<"\n";
        }
    }
    return 0;
}
/*
I'm the bravest people in the world because I try to solve this problem.

Although I have tried my best to solve it,it is not solved.

Maybe I could only take 48 on it.

It's enough,because my ability is could not support me to solve it.

I don't like little x,little z,brave peoples,monsters,green birds and bomb.

Come on boy,don't be down.

There is a long way to walk.

OI is not the most significant part in our life.

So don't worry.

Maybe we could show talent in different part.

Just wait.

Slow down.

We have more beautiful landscape.

Not OI.

It is not a little passage.

It is like a diary.

The junior high school exam cheer up!

Don't be sad,it's OK.
*/
