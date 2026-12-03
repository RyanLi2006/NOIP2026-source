#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T;
struct node{
    bool hav;
    ll atk;
    int id;
    bool operator <(const node &b)const{
        return id<b.id;
    }
};
node a[2005];
node s[2005];
int n,q;
ll b,y,r;
int peng1,peng2;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>s[i].atk;
            a[i].atk=s[i].atk;
        }
        for(int i=1;i<=n;i++){
            cin>>s[i].id;
            a[i].hav=1,s[i].hav=1;
            a[i].id=s[i].id;
        }
        while(q--){
            peng1=0,peng2=0;
            bool d=1;
            cin>>b>>y>>r;
            int pos=n+1;

            a[pos].id=y;
            a[pos].atk=b;
            a[pos].hav=0;
            for(int i=1;i<=n;i++){
                a[i].hav=1;
                a[i].atk=s[i].atk;
                a[i].id=s[i].id;

            }

            for(int i=n;i>=1;i--){

                if(a[i].id>y){
                    a[i+1].id=a[i].id;
                    a[i+1].atk=a[i].atk;
                    a[i+1].hav=1;
                    a[i].id=y;
                    a[i].atk=b;
                    a[i].hav=0;
                    pos=i;



                }

                if(a[i].id<y)break;

            }
             if(a[pos-1].id==y){

                    if(a[pos-1].atk>b){
                        d=0;
                    }else{
                        b+=a[pos-1].atk;
                        a[pos-1].hav=0;
                    }
                }
              bool shixiao1=false,shixiao2=false;
            while(r){
                if(d==1&&pos==n+1)break;
                if(d==0&&pos==1)break;

                if(d==1){
                    pos++;

                    if(r-(a[pos].id-a[pos-1].id)<0)break;
                      r-=(a[pos].id-a[pos-1].id);
                    if(a[pos].hav==0){
                        continue;
                    }
                    if(a[pos].atk>b){
                        peng1=a[pos].atk;

                        d=0;
                       // cout<<"I changed the director "<<r<<endl;

                    }else{
                        peng1=0;
                        b+=a[pos].atk;
                        a[pos].hav=0;
                       // cout<<"I HAVE PLUS atk   "<<r<<" "<<b<<endl;


                    }

                }else{
                    pos--;
                    shixiao1=false;
                    shixiao2=false;
                    if(r-(a[pos+1].id-a[pos].id)<0)break;
                    r-=a[pos+1].id-a[pos].id;
                    if(a[pos].hav==0){
                      continue;
                    }
                    if(a[pos].atk>b){
                            peng2=a[pos].atk;

                        d=1;

                       // cout<<"I changed the director "<<r<<endl;

                    }else{
                        peng2=0;
                        b+=a[pos].atk;
                        a[pos].hav=0;
                     //   cout<<"I HAVE PLUS atk   "<<r<<" "<<b<<endl;


                    }

                }
                if(peng1&&peng2&&b<peng1&&b<peng2)break;

            }
            cout<<b<<" ";

        }
        cout<<endl;
    }


    return 0;
}
