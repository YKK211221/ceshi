package com.example.location.dto;

import jakarta.validation.constraints.NotBlank;
import jakarta.validation.constraints.NotNull;
import jakarta.validation.constraints.DecimalMax;
import jakarta.validation.constraints.DecimalMin;
import lombok.AllArgsConstructor;
import lombok.Builder;
import lombok.Data;
import lombok.NoArgsConstructor;

@Data
@Builder
@NoArgsConstructor
@AllArgsConstructor
public class LocationRequest {

    @NotBlank(message = "巡逻人员ID不能为空")
    private String patrolId;

    @NotNull(message = "经度不能为空")
    @DecimalMin(value = "-180", message = "经度范围应在-180到180之间")
    @DecimalMax(value = "180", message = "经度范围应在-180到180之间")
    private Double longitude;

    @NotNull(message = "纬度不能为空")
    @DecimalMin(value = "-90", message = "纬度范围应在-90到90之间")
    @DecimalMax(value = "90", message = "纬度范围应在-90到90之间")
    private Double latitude;

    private Double accuracy;

    private Double speed;

    private Double direction;
}
