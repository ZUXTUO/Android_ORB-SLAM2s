/**
 * Copyright (C) 2025-2026 Olsc <OlscStudio@outlook.com>
 *
 * This file is part of the Android ORB-SLAM2s project (a fork of ORB-SLAM2).
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <https://www.gnu.org/licenses/>.
 */

#ifndef IDORDER_H
#define IDORDER_H

#include <set>
#include <map>
#include <cstddef>

namespace ORB_SLAM2
{

class KeyFrame;
class MapPoint;

template<class T>
struct IdLess
{
    bool operator()(const T* a, const T* b) const
    {
        if(!a) return b != nullptr;
        if(!b) return false;
        return a->mnId < b->mnId;
    }
};

typedef std::set<KeyFrame*, IdLess<KeyFrame> > KeyFrameSet;
typedef std::set<MapPoint*, IdLess<MapPoint> > MapPointSet;

template<class V> using KeyFrameMap = std::map<KeyFrame*, V, IdLess<KeyFrame> >;

} // namespace ORB_SLAM2

#endif // IDORDER_H