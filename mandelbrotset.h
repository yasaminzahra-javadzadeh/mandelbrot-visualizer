#ifndef __MANDELBROTSET_H__
#define __MANDELBROTSET_H__

#include "defs.h"
#include <math.h>

int maxiter = 200;

int get_mbs_iter(double x, double y) {
    double cx = x, cy = y;
    int n = 0;
    while (n < maxiter && (x * x + y * y) < 7)
    {
        double xx = x * x * x - 3 * x * y * y ;
        double yy = 3 * x * x * y -  y * y * y ;
        x = xx + cx;
        y = yy + cy;
        n++;
    }
    return n;
}

void hsv_to_rgb(int hue, int min, int max, COLORINDEX *p)
{
    double s = 0.3;  // اشباعی کمتر
    double v = 0.7;  // روشنایی کمتر

    // تبدیل hue به بازه مجاز 0-359
    hue = (hue < 0) ? 0 : ((hue > 359) ? 359 : hue);

    int hi = (int)(hue / 60) % 6;
    double f = hue / 60.0 - hi;
    double pv = v * (1 - s);
    double qv = v * (1 - f * s);
    double tv = v * (1 - (1 - f) * s);

    switch (hi)
    {
    case 0:
        p->r = v * 255;
        p->g = tv * 255;
        p->b = pv * 255;
        break;
    case 1:
        p->r = qv * 255;
        p->g = v * 255;
        p->b = pv * 255;
        break;
    case 2:
        p->r = pv * 255;
        p->g = v * 255;
        p->b = tv * 255;
        break;
    case 3:
        p->r = pv * 255;
        p->g = qv * 255;
        p->b = v * 255;
        break;
    case 4:
        p->r = tv * 255;
        p->g = pv * 255;
        p->b = v * 255;
        break;
    default:
        p->r = v * 255;
        p->g = pv * 255;
        p->b = qv * 255;
        break;
    }
}



void UpdateImageData(ImageState *state)
{
    for (int i = 0; i < maxiter; i++)
    {
        int hue = (int)(((double)i / maxiter) *280);
        hsv_to_rgb(hue, 100,30, &(state->bmFileData.bmHeader.colorIdx[i]));
    }

    for (int x = 0; x < state->width; x++)
    {
        double rad = 3.4 / 180;
        for (int y = 0; y < state->height; y++)
        {
            double ny = state->miny + (y / (state->height / (state->maxy - state->miny)));
            double nx = state->minx + (x / (state->width / (state->maxx - state->minx)));
            double rx = nx * cos(state->angle * rad) + ny * sin(state->angle * rad);
            double ry = -nx * sin(state->angle * rad) + ny * cos(state->angle * rad);

            int iter = get_mbs_iter(rx, ry);

            if (iter < maxiter)
                state->bmFileData.bmData[y * state->width + x] = iter;
            else
                state->bmFileData.bmData[y * state->width + x] = maxiter - 1;
        }
    }
}


void ChangeCenter(ImageState *state, double newcx, double newcy, int steps)
{
    double x = (newcx - state->cx) / steps;
    double y = (newcy - state->cy) / steps;
    for (int i = 0; i < steps; i++)
    {
        state->cx += x;
        state->cy += y;
        state->maxx += x;
        state->maxy += y;
        state->minx += x;
        state->miny += y;
        UpdateImageData(state);
        WriteBitmapFile(state->image_count++, &state->bmFileData);
    }
}

void ChangeZoom(ImageState *state, double zoom, int steps)
{
    double zoom_step = (1 - 1 / zoom) / steps;
    for (int i = 0; i < steps; i++)
    {
        double x = (state->maxx - state->minx) * zoom_step;
        double y = (state->maxy - state->miny) * zoom_step;
        state->maxx -= x;
        state->maxy -= y;
        state->minx += x;
        state->miny += y;

        UpdateImageData(state);
        WriteBitmapFile(state->image_count++, &state->bmFileData);
    }
}

void ChangeRotation(ImageState *state, double angle, int steps)
{
    double angle_step = angle / steps;
    for (int i = 0; i < steps; i++)
    {
        state->angle += angle_step;
        UpdateImageData(state);
        WriteBitmapFile(state->image_count++, &state->bmFileData);
    }
}

void ChangeRoom(ImageState *state, double angle,double zoom,  int steps)
{
    double angle_step = angle / steps;
    double zoom_step = (1 - 1 / zoom) / steps;

    for (int i = 0; i < steps; i++)
    {
        double x = (state->maxx - state->minx) * zoom_step;
        double y = (state->maxy - state->miny) * zoom_step;
        state->maxx -= x;
        state->maxy -= y;
        state->minx += x;
        state->miny += y;

        state->angle += angle_step;
        UpdateImageData(state);
        WriteBitmapFile(state->image_count++, &state->bmFileData);
    }
}
void ChangeRuoom(ImageState *state, double angle,double zoom,  int steps)
{
    double angle_step = angle / steps;
    double zoom_step = (1 - 1 / zoom) / steps;

    for (int i = 0; i < steps; i++)
    {
        double x = (state->maxx - state->minx) * zoom_step;
        double y = (state->maxy - state->miny) * zoom_step;
        state->maxx += x;
        state->maxy += y;
        state->minx -= x;
        state->miny -= y;

        state->angle += angle_step;
        UpdateImageData(state);
        WriteBitmapFile(state->image_count++, &state->bmFileData);
    }
}


void Hold(ImageState *state, int steps)
{
    for (int i = 0; i < steps; i++)
    {
        WriteBitmapFile(state->image_count++, &state->bmFileData);
    }
}


#endif