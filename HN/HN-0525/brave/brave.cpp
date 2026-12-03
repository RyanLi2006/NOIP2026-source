#include<bits/stdc++.h>
using namespace std;
struct node{long long int a,x;};
node a[500010];
int zb[500010];
bool cmp(node a,node b){
    return a.x<b.x;
}

void solve(){
    //memset(a,0,sizeof(a));
   int N,Q;
   cin>>N>>Q;
   for(int i=1;i<=N;i++){
        cin>>a[i].a;
   }
   for(int i=1;i<=N;i++){
        cin>>a[i].x;
   }
   sort(a+1,a+N+1,cmp);
   for(int i=1;i<=N;i++){
    zb[i]=a[i].x;
   }
   for(int j=1;j<=Q;j++){
    long long int b,y,r;
    cin>>y>>b>>r;
    if(b>a[N].x){
        cout<<y<<" ";
        continue;
    }
    if(N<=2000){
        int st=lower_bound(zb+1,zb+N+1,b)-zb;
       // cout<<"* "<<st<<endl;
    int R=st,L=st,f=1;int fx;
    if(a[st].a<=y){
        fx=1;
        r-=(a[st].x-b);
        if(r<0){
                //cout<<1.1<<" ";
                cout<<y<<" ";
                continue;
            }
        y+=a[st].a;
    }
    else{
        if(a[st-1].a<=y && st!=1){
            fx=0;
            L=R=st-1;
            r-=(a[st].x-b);
            r-=(a[st].x-a[st-1].x);
            if(r<0){
                    //cout<<1.2<<" ";
                cout<<y<<" ";
                continue;
            }
            y+=a[st-1].a;
        }else{
            //cout<<1.3<<endl;
            cout<<y<<" ";
            continue;
        }


    }
    a[N+1].x=a[N].x,a[N+1].a=0;
    a[0].x=a[1].x,a[0].a=0;
    //cout<<"st "<<y<<" "<<r<<endl;
    while(L>=1  && R<=N && r>0){
     //  cout<<L<<" "<<R<<" "<<r<<endl;
    if(fx==1){
    r-=(a[R+1].x-a[R].x);
    if(r<0){
            break;
        }
    if(R<=N && a[R+1].a<=y){
        R++;
        y+=a[R].a;
    }else{
        r-=a[R].x-a[L].x;
        fx=0;
        r-=(a[L].x-a[L-1].x);
        if(r<0){
            break;
        }

        if(L>=1 && a[L-1].a<=y){
            L--;
            y+=a[L].a;
        }else{
            //cout<<y<<" ";
            break;
        }
    }

    }else{
        r-=(a[L].x-a[L-1].x);
        if(r<0){
            break;
        }
        if(L>=1 && a[L-1].a<=y){
            L--;
            y+=a[L].a;
        }else{
            r-=a[R].x-a[L].x;
            fx=1;
            r-=(a[R+1].x-a[R].x);
            if(r<0){
                break;
            }
            if(R<=N && a[R+1].a<=y){
                R++;
                y+=a[R].a;
            }else{
                //cout<<y<<" ";
                break;
            }
        }
    }

   }
   cout<<y<<" ";
    }
   }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
        cout<<endl;
    }
    return 0;
}
/*
password:big#Surprise@26
//diff -Z brave.out
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
*/
