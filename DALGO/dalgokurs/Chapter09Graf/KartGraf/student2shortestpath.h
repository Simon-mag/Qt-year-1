#ifndef STUDENTSSHORTESTPATH_H
#define STUDENTSSHORTESTPATH_H

#include "graph.h"


const char* nameOfStudent2();

struct IVisualFeedback {
    virtual void knownDistanceToNode(Ixnode ixNode, float distane) = 0;
    virtual void nodeWasPlacedInPriorityQueue(Ixnode ixNode) = 0;
    virtual void nodeWasPoppedFromPriorityQueue(Ixnode ixNode) = 0;


};

struct Nodeinfo{
    Ixnode m_ixPrevious;
    bool   m_hasKnownDistance;
    Nodeinfo(Ixnode ixPrevious=-1, bool hasKnownDistance = false)
        : m_ixPrevious(ixPrevious),m_hasKnownDistance(hasKnownDistance) {}
};

struct Input{
    Ixnode m_ixFrom;
    Ixnode m_ixTo;
    float  m_accumulatedCost;

    Input(Ixnode ixFrom=-1,Ixnode ixTo=-1,  float accumulatedCost=2e20) : m_ixFrom(ixFrom), m_ixTo(ixTo),  m_accumulatedCost(accumulatedCost) {}

    bool operator()(const Input& a, const Input& b ) const {
        return a.m_accumulatedCost > b.m_accumulatedCost;
    }
};

std::vector<Ixnode> shortestPathBetweenNodes(const std::vector<Node>& graph, Ixnode ixStart, Ixnode ixStop, IVisualFeedback* pFeedback);
std::vector<Ixnode> shortestPathBetweenNodes2(const std::vector<Node>& graph,
                                        Ixnode ixStart, Ixnode ixStop, IVisualFeedback* pFeedback);

#endif // STUDENTSSHORTESTPATH_
