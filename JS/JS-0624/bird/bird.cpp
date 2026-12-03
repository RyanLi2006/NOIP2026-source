#include<bits/stdc++.h>
#define int long long
#define get() getchar()
#define put(ch) putchar(ch)
using namespace std;
const int mod=1000000007;
inline int read(){int x=0,f=1;char ch=get();while(ch!=EOF&&(ch<'0'||ch>'9')){if(ch=='-')f=-1;ch=get();}while(ch!=EOF&&ch>='0'&&ch<='9')x=x*10+(ch^'0'),ch=get();return x*f;}
inline void write(int x){if(x<0)put('-'),x=-x;if(x>=10)write(x/10);put((x%10)^'0');}
inline int ipow(int x,int w){
    int y=1;
    while(w){
        if(w&1){
            (y*=x)%=mod;
        }
        (x*=x)%=mod;
        w>>=1;
    }
    return y;
}
int n,p,ans,a[5005],b[5005];
set<int>s;
int toint(){
    int num=0;
    for(int i=1;i<=n;++i){
        num*=n+1;
        num+=a[i];
    }
    return num;
}
/*
void dfs(){
    int toi=toint();
    if(s.count(toi)){
        return;
    }
    s.insert(toi);
    int num=0;
    for(int i=1;i<=n;++i){
        num+=a[i];
    }
    (ans+=ipow(p,num))%=mod;
    for(int l=1;l<=n;++l){
        for(int r=l;r<=n;++r){
            for(int x=l;x<=r;++x){
                int b[17];
                for(int t=l;t<=r;++t){
                    b[t]=a[t];
                    a[t]=x;
                }
                dfs();
                for(int t=l;t<=r;++t){
                    a[t]=b[t];
                }
            }
        }
    }
}
*/
void bfs(){
    queue<int>q;
    q.push(toint());
    s.insert(toint());
    while(!q.empty()){
        int pp=q.front();
        q.pop();
        for(int i=n;i>=1;--i){
            a[i]=pp%(n+1);
            pp/=n+1;
        }
        int num=0;
        for(int i=1;i<=n;++i){
            num+=a[i];
        }
        (ans+=ipow(p,num))%=mod;
        for(int l=1;l<=n;++l){
            for(int r=l;r<=n;++r){
                for(int x=l;x<=r;++x){
                    for(int t=l;t<=r;++t){
                        b[t]=a[t];
                        a[t]=x;
                    }
                    int toi=toint();
                    if(!s.count(toi)){
                        s.insert(toi);
                        q.push(toi);
                    }
                    for(int t=l;t<=r;++t){
                        a[t]=b[t];
                    }
                }
            }
        }
    }
}
void main1(){
    n=read(),p=read();
    ans=0;
    s.clear();
    for(int i=1;i<=n;++i){
        a[i]=read();
    }
    bfs();
    //dfs();
    write(ans);
    put('\n');
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        main1();
    }
    return 0;
}
/*
附一下我的checker

#include<bits/stdc++.h>
using namespace std;
char ch[105];
int sys(string st){
    for(int i=0;i<st.size();++i){
        ch[i]=st[i];
    }
    ch[st.size()]='\0';
    return system(ch);
}
int main(){
    string name[]={" ","chord","brave","bird"};
    int n=3,num[]={0,6,10,10};
    int x,y;
    cin>>x>>y;
    vector<string>outn;
    for(int i=1;i<=n;++i){
        if(x && x!=i){
            continue;
        }
        sys("g++ -O2 -std=c++14 "+name[i]+".cpp -o "+name[i]+"exe");
        for(int j=1;j<=num[i];++j){
            if(y && y!=j){
                continue;
            }
            sys("cp "+name[i]+"/"+name[i]+to_string(j)+".in "+name[i]+".in");
            sys("./"+name[i]+"exe");
            if(sys("diff "+name[i]+".out "+name[i]+"/"+name[i]+to_string(j)+".ans")){
                outn.push_back("WA on Test "+to_string(j)+" of Problem "+name[i]);
                cout<<"WA\n";
            }else{
                outn.push_back("AC on Test "+to_string(j)+" of Problem "+name[i]);
                cout<<"AC\n";
            }
        }
        outn.push_back("");
    }
    for(string i:outn){
        cout<<i<<'\n';
    }
    return 0;
}
*/
