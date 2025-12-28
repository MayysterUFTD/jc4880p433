/**
 * @file lv_conf.h
 * Configuration file for LVGL
 */

#ifndef LV_CONF_H
#define LV_CONF_H

/*====================
   COLOR SETTINGS
 *====================*/

#define LV_COLOR_DEPTH 16

/*====================
   MEMORY SETTINGS
 *====================*/

#define LV_MEM_SIZE (128U * 1024U)

/*====================
   HAL SETTINGS
 *====================*/

#define LV_DISP_DEF_REFR_PERIOD 30

/*====================
   WIDGET USAGE
 *====================*/

#define LV_USE_BTN 1
#define LV_USE_LABEL 1
#define LV_USE_IMG 1

#endif /* LV_CONF_H */