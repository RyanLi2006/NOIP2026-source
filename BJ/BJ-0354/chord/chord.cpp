#include<bits/stdc++.h>
using namespace std;
const int maxx=1000000001;
int c,t;
long long yin(int x,int a){
    for(int i=1;i<=x;i++){
        if(x%i==0&&i>=a){
            return i;
        }
    }
    return maxx;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        long long ch=b-a;
        if(ch==1){
            cout<<a*b<<endl;
            continue;
        }
        if(ch==0){
            cout<<a<<endl;
            continue;
        }
        if(a<ch){
            long long minyin=yin(ch,a);
            cout<<minyin+ch<<endl;
        }else{
            long long end;
            if(a%ch==0){
                    end=a;
            }else{
                end=ch*((a/ch)+1);
            }
            long long ans=end+ch;
            while(1){
                if(ans%end==0&&ans%(end+ch)==0){
                    break;
                }
                ans+=2*ch;
                if((ans-ch)%end==0&&ans%(end+ch)==0){
                    ans-=ch;
                    break;
                }
            }
            cout<<ans<<endl;
        }
    }
        return 0;
}
