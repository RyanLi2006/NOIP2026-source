#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q;
ll y,z,r,l,a[500005],x[500005],h[500005],b[500005],d[500005];
void eras(int y){
    b[h[y]]=b[y];
    h[b[y]]=h[y];
}
void walk(int w,int f){
    if(f==1){
        r-=abs(x[w]-x[b[w]]);
        y=b[w];
    }
    else{
        r-=abs(x[w]-x[h[w]]);
        y=h[w];

    }//cout<<r<<"!!!"<<y<<"\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        if(c>=15){
           ll s[500005],s1[500005];
            s[0]=0;s1[0]=0;
            for(int i=1;i<=n;i++){
                s[i]=s[i-1]+a[i];
                s1[i]=a[i]-s[i-1];
                s1[i]=max(s1[i],s1[i-1]);
                //cout<<s1[i]<<endl;
            }
            while(q--){
                cin>>z>>l>>r;
                int lm=0,rm=n;
                while(lm<rm){
                    int mid=(lm+rm+1)/2;
                    if(s1[mid]>z||r<x[mid]-l) rm=mid-1;
                    else lm=mid;
                }
                cout<<s[lm]+z<<" ";
            }
            continue ;
        }
        while(q--){
            cin>>z>>l>>r;
            for(int i=1;i<=n;i++){
                h[i]=i-1;
                b[i]=i+1;
                d[i]=0;
            }
            for(int i=1;i<n;i++){
                if(x[i]<l&&l<x[i+1]){
                    y=i+1;
                    r-=(x[i+1]-l);
                }
            }
            if(l<x[1]){
               y=1;
               r-=(x[1]-l);
            }
            if(l>x[n]){
                cout<<z<<" ";
                continue ;
            }
            bool f=1;
            while(r>=0){
                if(z>=a[y]){
                    d[y]=-1;
                    z+=a[y];
                    eras(y);
                   // cout<<"#"<<z<<" "<<y<<" "<<r<<"\n";
                    walk(y,f);
                }
                else{
                    if(d[y]==1) break;
                    f=1-f;
                    d[y]++;
                    //cout<<"&"<<z<<" "<<y<<" "<<r<<"\n";
                    walk(y,f);
                }
                if(f==1&&y>n) break;
                if(f==0&&y<1) break;
            }
            cout<<z<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 10000000000
*/
