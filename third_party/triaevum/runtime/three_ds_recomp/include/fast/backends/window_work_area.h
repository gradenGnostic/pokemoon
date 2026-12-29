#pragma once
#include <algorithm>
namespace Fast {
struct WindowWorkRect { int X,Y,Width,Height; };
inline WindowWorkRect FitWindowWorkArea(WindowWorkRect requested,WindowWorkRect work,
    int top,int left,int bottom,int right) noexcept {
    const int maxWidth=std::max(1,work.Width-left-right);
    const int maxHeight=std::max(1,work.Height-top-bottom);
    const double scale=std::min({1.,double(maxWidth)/std::max(1,requested.Width),
        double(maxHeight)/std::max(1,requested.Height)});
    requested.Width=std::clamp(int(requested.Width*scale),1,maxWidth);
    requested.Height=std::clamp(int(requested.Height*scale),1,maxHeight);
    requested.X=std::clamp(requested.X,work.X+left,work.X+work.Width-right-requested.Width);
    requested.Y=std::clamp(requested.Y,work.Y+top,work.Y+work.Height-bottom-requested.Height);
    return requested;
}
}
