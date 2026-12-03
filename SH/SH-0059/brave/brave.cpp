#include<bits/stdc++.h>
typedef long long ll;
using std::cin;
using std::cout;
using std::string;
constexpr int N=5e5+9;
int monster_attack[N],monster_pos[N],braver_pos;
ll braver_attack,timing;
template<typename T>
void read(T& res){
    res=0;
    bool f=0;
    char ch=getchar_unlocked();
    while(!isdigit(ch)&&ch!='-')ch=getchar_unlocked();
    if(ch=='-'){f=1;ch=getchar_unlocked();}
    while(isdigit(ch)){
        res=(res<<3)+(res<<1)+(ch^48);
        ch=getchar_unlocked();
    }
    res=f?-res:res;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(nullptr)->sync_with_stdio(false);
    int c,T;read(c);read(T);
    if(c==15 or c==16 or c==17){
        while(T--){
            int n,q;
            read(n);read(q);
            for(int i=1;i<=n;i++)read(monster_attack[i]);
            for(int i=1;i<=n;i++)read(monster_pos[i]);
            std::vector<ll>s(n+1),need(n+1);
            for(int i=1;i<=n;i++){
                s[i]=s[i-1]+monster_attack[i];
                need[i]=std::max(monster_attack[i]-s[i-1],need[i-1]);
            }
            for(int _=1;_<=q;_++){
                read(braver_attack);read(braver_pos);read(timing);
                cout<<braver_attack+s[std::min(std::upper_bound(need.begin()+1,need.end(),braver_attack)-need.begin()-1,std::upper_bound(monster_pos+1,monster_pos+1+n,braver_pos+timing)-monster_pos-1)]<<' ';
            }
            cout<<'\n';
        }
        return 0;
    }
    while(T--){
        //todo: clear
        int n,q;
        read(n);read(q);
        for(int i=1;i<=n;i++)read(monster_attack[i]);
        for(int i=1;i<=n;i++)read(monster_pos[i]);
        int l,r; // id of monster, not included
        bool dir,turned;
        // dir: 1 for right, 0 for left
        for(int _=1;_<=q;_++){
            read(braver_attack);read(braver_pos);read(timing);
            //todo: clear
            r=std::upper_bound(monster_pos+1,monster_pos+1+n,braver_pos)-monster_pos;
            l=r-1;
            dir=1,turned=0;
            while(timing){
                if(dir){
                    if(r>n){break;}
                    timing-=monster_pos[r]-std::exchange(braver_pos,monster_pos[r]);
                    if(timing<0)break;
                    if(braver_attack>=monster_attack[r]){
                        braver_attack+=monster_attack[r];
                        r++;
                        turned=0;
                    }else{
                        if(turned){break;}
                        dir=0,turned=1;
                    }
                }else{
                    if(l<1){break;}
                    timing-=std::exchange(braver_pos,monster_pos[l])-monster_pos[l];
                    if(timing<0)break;
                    if(braver_attack>=monster_attack[l]){
                        braver_attack+=monster_attack[l];
                        l--;
                        turned=0;
                    }else{
                        if(turned){break;}
                        dir=1,turned=1;
                    }
                }
            }
            cout<<braver_attack<<' ';
        }
        cout<<'\n';
    }
    return 0;
}

/*
Time: Tqn
pass: 1,(2~3),4~5,6~9,(10~12),(15~17)
*/