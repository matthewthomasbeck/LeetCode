-- Build one output row per active day, with that day's user count.
SELECT
    -- Rename activity_date to the required column name "day".
    activity_date AS day,
    -- Count each user once for that day. DISTINCT ignores extra activities from the same user.
    -- AS active_users names the column to match the required output.
    COUNT(DISTINCT user_id) AS active_users
-- Read every row from the Activity table.
FROM Activity
-- Keep dates from 2019-06-28 through 2019-07-27.
-- DATE_SUB subtracts 29 days from 2019-07-27, which lands on 2019-06-28.
-- BETWEEN includes both ends, so this is 30 days total.
WHERE activity_date BETWEEN DATE_SUB('2019-07-27', INTERVAL 29 DAY) AND '2019-07-27'
-- Combine every remaining row that shares the same date into one group.
-- COUNT then runs once per group, which produces one active_users value per day.
GROUP BY activity_date;
