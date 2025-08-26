//بِسْمِ ٱللّٰهِ ٱلرَّحْمَٰنِ ٱلرَّحِيمِ
#include <bits/stdc++.h>
// #include <string>
// #include <sstream>
// #include<set>
// #include<iomanip>
// #include<cstring>
// #include<cctype> //islower () issuper () for check the first char
// #include<algorithm>
// #include<cmath>
#define sortarray sort(arr,arr+x);
// #define rev reverse(s1.begin(), s1.end());
// #define uppertolowers1 transform(s1.begin(), s1.end(), s1.begin(), ::tolower);
// #define uppertolowers2 transform(s2.begin(), s2.end(), s2.begin(), ::tolower);
// #define descsort sort(arr, arr + n, greater<int>());
#define sp " "
#define forn(i, n) for (int i = 0; i < (n); i++)
#define speed ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define ll int64_t
#define maxelementofvector *max_element(digit.begin(),digit.end());
#define yes cout<<"YES"<<endl;
#define no cout<<"NO"<<endl;
using namespace std;
const int N=1e5+15;
void solve ()
{
    vector<ll>v1,v2;
    ll x;
    while (cin>>x)
    {
        v1.push_back(x);
        if (cin.peek()=='\n')break;
    }
    cin.clear();
    while (cin>>x)
    {
        v2.push_back(x);
        if (cin.peek()=='\n')break;
        /* code */
    }
    // for (auto &x:v1)cout<<x<<sp;cout<<endl;
    // for (auto &x:v2)cout<<x<<sp;cout<<endl;
    unordered_set<int>s(v2.begin(),v2.end());
    vector<int>res;
    for (int i=0;i<v1.size();i++)
    {
        if (s.find(v1[i])==s.end())
        {
            res.push_back(v1[i]);
        }
    }
    for (auto &x:res)cout<<x<<sp;
    cout<<endl;
}
         
    
int main ()
{
    speed;
    // int tt;
    // cin>>tt;
    // while (tt--)
    // {
        solve ();
    // }
    return 0;
}