#include<bits/stdc++.h>
using namespace std;
int c,t;
long long jia = 1;
long long len1,len2;
long long a,b;
void gcd(long long x,long long y,long long cut){
    if(x%y == 0){
        cout<<x<<endl;
        return ;
    }
    if(x%cut == 0&&y%cut == 0){
        if(x*y%cut==0){
            cout<<x*y/(x-y)<<endl;
            return ;
        }
    }
    x++;
    y++;
    gcd(x,y,cut);
}
int lei,flag = 0;
string xx;
int aa;
void qc(string x,string y){
    int shu = int(x[len1-1]) * int(y[aa-1]);
    if(shu+lei>=10){
        lei = shu+lei/10;
        shu = shu+lei%10;
    }
    xx[flag] = shu;
    /*
    if(xx[len1*len2-1]>=10){
        lei+=int(xx[len1*len2-1])/10;
        int bb = int(xx[len1*len2-1])%10;
        xx[len1*len2-1] = char(bb);
    }
    */
}
bool qj(string x,string y){
    if(len1 == len2){
        for(int i = 0;i<len1-1;i++){
            if(x[i] == y[i]){
                return 1;
            }
            else{
                return 0;
            }
        }
    }
    else{
        if(x[len2] != 9){
            return x[len2] = char(int(x[len2])+jia);
        }
        for(int i = 0;i<len1-1;i++){
            if(x[i] == y[i]){
                return 1;
            }
            else{
                return 0;
            }
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
 //       string a1,b1;
        cin>>a>>b;
        /*
        len1 = max(a1.size(),b1.size()),len2 = min(a1.size(),b1.size());
        if(qj(a1,b1) = 1){
            lei = 0;
            int qq = len1*len2;
            flag = len1*len2-1;
            for(int i = 1;i<=qq;i++){
                aa = len2;
                for(int j = 1;j<=len2;j++){
                    qp(a,b);
                    aa--;
                }
                len1--;
                falg--;
            }
            cout<<xx<<endl;
        }
        */
//        a = long long(a1),b = long long(b2);
        if(a == b){
            cout<<a<<endl;
            continue;
        }
        int maxx = max(a,b),minn = min(a,b);
        if(maxx-minn == 1){
            cout<<a*b<<endl;
            continue;
        }
        if((maxx-minn)%2 == 0&&maxx-minn<=minn){
            cout<<a*b/(maxx-minn)<<endl;
        }
        else{
            int cut = maxx-minn;
            gcd(maxx,minn,cut);
        }
    }
    return 0;
}
