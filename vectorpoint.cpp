#include "vectorpoint.h"

QPoint VectorPoint::getPoint() const
{
    return point;
}

void VectorPoint::setPoint(QPoint newPoint)
{
    point = newPoint;
}

VectorPoint::VectorPoint() {}

VectorPoint::VectorPoint(QPoint p)
{
    point = p;
}
