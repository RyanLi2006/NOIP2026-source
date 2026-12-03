#include<iostream>
#include<cmath>
using namespace std;

const int m=1E9+7;

int C,T,n,p,cnt=0,answer=0;
int k[1111111],ans[1111][11],t[1111111];

void dfs(){
    for(int a=1;a<=cnt;a++){
        bool ok=false;
        for(int b=1;b<=n;b++){
            if(ans[a][b]!=t[b]){
                ok=true;
                break;
            }
        }
        if(!ok){
            return ;
        }
    }
    cnt++;
    int tt[11111];
    for(int a=1;a<=n;a++){
        ans[cnt][a]=t[a];
        tt[a]=t[a];
    }
    for(int a=1;a<=n;a++){
        for(int b=1;b<=n-a+1;b++){
            for(int c=b;c<=b+a-1;c++){
                for(int e=b;e<=b+a-1;e++){
                    t[e]=c;
                }
                dfs();
                for(int e=1;e<=n;e++){
                    t[e]=tt[e];
                }
            }
        }
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
cin>>C>>T;
for(int toT=1;toT<=T;toT++){
    cin>>n>>p;
    for(int a=1;a<=n;a++){
        cin>>k[a];
        t[a]=k[a];
    }
    cnt=0;
    answer=0;
    dfs();
    for(int a=1;a<=cnt;a++){
        long long tem=0;
        for(int b=1;b<=n;b++){
            tem+=ans[a][b];
        }
        answer+=pow(p,tem);
        answer%=m;
    }
    cout<<answer<<endl;
}
}
