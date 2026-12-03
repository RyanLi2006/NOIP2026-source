#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005],s[500005];
int L,R,o,last;
void find(int x){
    while(L<R){
        int mid=(L+R)/2;
        if(s[mid]>x){
            R--;
        }else{
            L++;
        }
    }
}
void fid(int x){
    while(L<R){
        int mid=(L+R)/2;
        if(s[mid]>x){
            R--;
        }else{
            L++;
        }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);  
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>s[i];
        }
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin>>b>>y>>r;
            int f=1,cnt=0;
            int ii=0,ne=y;
            last=y;
            L=1;
            R=n;
            find(y);
            if(s[L]>y)ii=L;
            else ii=L+1;
            L=1;
            R=n;
            o=0;
            if(y>s[n]){
               cout<<b<<" ";
               continue;
            }
            while(r>0){
                if(o==1){
                    fid(last);
                    if(f==1){
                        if(s[L]>last)ii=L;
                        else ii=L+1;
                    }else{
                        if(s[L]>last)ii=L-1;
                        else ii=L;
                    }                  
                    last=ne;
                    L=1;
                    R=n;
                    o=0;
                }   
                if(f==1){
                    for(int j=ii;j<=n;j++){
                        if(b>=a[j]&&( (r-abs(s[j]-ne) )>=0) ){
                            b+=a[j];
                            r-=abs(s[j]-ne);
                            ne=s[j];
                        }
                        else if(b<a[j]){
                            if(b<a[last])r=0;
                            o=1;
                            f=0;
                            break;
                        }
                        else{
                            break;
                        }
                        cnt++;
                    }
                    if(b>a[n]&&r>0&&f==1){
                        r=0;
                    }
                }
                else{
                    for(int j=ii;j>=1;j--){                     
                        if(b>=a[j]&&( (r-abs(s[j]-ne) )>=0) ){
                            b+=a[j];
                            r-=abs(s[j]-ne);
                            ne=s[j];
                        }
                        else if(b<a[j]){
                            if(b<a[last])r=0;
                            o=1;
                            f=1;
                            break;
                        }
                        else{
                            break;
                        }
                        cnt++;
                    }
                    if(b>a[1]&&r>0&&f==0){
                        r=0;
                    }
                } 
                if(cnt>n)break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}